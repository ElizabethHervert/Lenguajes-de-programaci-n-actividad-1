/******************************************************************************

Nombre del programa: Mayor de edad
Autor: Elizabeth Hervert
Fecha: 17/11/2025

*******************************************************************************/

#include <stdio.h>

int main()
{
    int num;
        printf("Escribe tu edad:\n ");
        scanf("%d", &num);
        if(num >=18)
        printf("Eres mayor de edad: ");
        if(num <18)
        printf("Aún eres menor de edad: ");
    return 0;
}