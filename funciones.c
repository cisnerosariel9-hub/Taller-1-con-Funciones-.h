#include <stdio.h>
#include <string.h>
#include "Funciones.h"

void Menu()
{
    printf("\n------Menu de opciones------\n");
    printf("1. Ingrese un producto\n");
    printf("2. Suma del inventario\n");
    printf("3. Producto mas caro y producto mas barato\n");
    printf("4. Precio promedio del inventario\n");
    printf("5. Busqueda de productos por nombre\n");
    printf("6. Salir\n");
    printf("\nSeleccione una opcion: ");
    printf(">> ");
}


void IngresoProductos(char P[][30], float Precios[], int n)
{
    if (n >= 10) 
    {
        printf("\nNo se pueden ingresar mas productos.\n");
        return;
    }   
    printf("Ingrese el nombre del producto\n");
    fgets(P[n], sizeof(P[n]), stdin);
    P[n][strcspn(P[n], "\n")] = '\0'; /*elimina salto de linea*/

    printf("Ingrese el precio del producto\n");
    while (scanf("%f", &Precios[n]) != 1) 
    {
        printf("Entrada invalida. Ingrese un numero entero o decimal: ");
        while (getchar() != '\n'); /*limpia el buffer*/
    }
    getchar(); /*Salto de linea*/

    n++;
}

void CalculoDeInventario(float Precios[], int n)
{
    if (n == 0) 
    {
        printf("\nNo hay productos registrados.\n");
    }

    else
    {
    float Suma = 0;

    for (int i = 0; i < n; i++)
    {
        Suma += Precios[i];
    }
    
    printf("La suma de todo el inventario es: %.2f\n", Suma);
    }
}

void ProductoMasCaroYBarato(char P[][30], float Precios[], int n) 
{
    if (n == 0) 
    {
        printf("\nNo hay productos registrados.\n");
    }

    else
    {
    int Caro = 0, Barato = 0;

    for (int i = 1; i < n; i++) 
    {
        if (Precios[i] > Precios[Caro])
            Caro = i;
        if (Precios[i] < Precios[Barato])
            Barato = i;
    }
    
    printf("\nProducto mas caro: %s - $%.2f\n", P[Caro], Precios[Caro]);
    printf("Producto mas barato: %s - $%.2f\n", P[Barato], Precios[Barato]);
    }
}

void CalcularPromedio(float Precios[], int n) 
{
    if (n == 0) 
    {
        printf("\nNo hay productos registrados.\n");
    }

    else
    {
    float suma = 0;
    for (int i = 0; i < n; i++) 
    {
        suma += Precios[i];
    }

    printf("El precio promedio del inventario es: %.2f\n", suma/n);
    }   
}

void Productospornombre(char Busqueda[30], char P[][30], float Precios[], int n)
{
    if (n == 0) 
    {
        printf("\nNo hay productos registrados.\n");
    }

    else
    {
        printf("Ingrese el nombre del producto a buscar\n");
        fgets(Busqueda, sizeof(Busqueda), stdin);
        Busqueda[strcspn(Busqueda, "\n")] = '\0'; /*elimina salto de linea*/

        int resultado = 0;
        for (int i = 0; i < n; i++)
        {
            if (strcasecmp(P[i], Busqueda) == 0){ /*strcasecmp compara dos cadenas de caracteres sin distinguir entre mayúsculas y minúsculas.*/
                printf("Producto encontrado: %s - $%.2f\n", P[i], Precios[i]);
                resultado = 1;
            }

        }
    
        if (!resultado)
        {
            printf("Producto no encontrado.\n");
        }
    }
    
}
