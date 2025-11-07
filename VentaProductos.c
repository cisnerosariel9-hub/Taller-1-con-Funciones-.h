#include <stdio.h>
#include <string.h>
#include "Funciones.h"

int cont=0;
int opc=0;

int main()
{
    char Producto[10][30];
    float Precios[10];
    char BusquedaP[30];

   
    do{

    Menu();
    while (scanf("%d", &opc) != 1) 
    {
        printf("Entrada inválida. Ingrese una de las opciones: ");
        while (getchar() != '\n'); // limpia el buffer
    }
    getchar();
    printf("\n");

    switch (opc)
    {
    case 1:
        
        IngresoProductos(Producto, Precios, cont);
        cont++;

        break;
    
    case 2:

        CalculoDeInventario(Precios, cont);
        break;

    case 3:

        ProductoMasCaroYBarato(Producto, Precios, cont);
        break;

    case 4:

        CalcularPromedio(Precios, cont);
        break;
    
    case 5:

        Productospornombre(BusquedaP, Producto, Precios, cont);
        break;

    default:
        break;
    }
    
    if (opc<1 || opc>6)
    {
        printf("Esa opcion no existe\n");
    }
    

    }while (opc != 6);
    return 0;
}

