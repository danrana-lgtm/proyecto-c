# Proyecto conversor de monedas Lenguaje C

## Proyecto creado con en el fin de tener un conversor de monedas de diferentes paises.
## Prerequisitos 
1. instalar apache2 utilizando el codigo sudo app install apache2
## Pasos para ejecucion del proyecto
1. Ingresara a la maquina virtual con su IP atravez de ssh 
2. Ingresar a la carpeta /var/www/html/
3. crear carpeta para el proyecto C
4. Dentro de carpeta proyecto C, crear archivo conversor con codigo c
   Codigo para programa
   #include <stdio.h>

int main() {
    int opcion;
    float cantidad, resultado;

    float GTQ_USD = 7.80;
    float GTQ_EUR = 8.50;
    float USD_EUR = 1.09;

    printf("=== CONVERSOR DE MONEDAS ===\n");
    printf("1. Quetzales a Dolares\n");
    printf("2. Quetzales a Euros\n");
    printf("3. Dolares a Quetzales\n");
    printf("4. Dolares a Euros\n");
    printf("5. Euros a Quetzales\n");
    printf("6. Euros a Dolares\n");
    printf("Seleccione una opcion: ");
    scanf("%d", &opcion);

    printf("Ingrese la cantidad: ");
    scanf("%f", &cantidad);

    switch(opcion) {
        case 1:
            resultado = cantidad / GTQ_USD;
            printf("Resultado: %.2f USD\n", resultado);
            break;

        case 2:
            resultado = cantidad / GTQ_EUR;
            printf("Resultado: %.2f EUR\n", resultado);
            break;

        case 3:
            resultado = cantidad * GTQ_USD;
            printf("Resultado: %.2f GTQ\n", resultado);
            break;

        case 4:
            resultado = cantidad / USD_EUR;
            printf("Resultado: %.2f EUR\n", resultado);
            break;

        case 5:
            resultado = cantidad * GTQ_EUR;
            printf("Resultado: %.2f GTQ\n", resultado);
            break;

        case 6:
            resultado = cantidad * USD_EUR;
            printf("Resultado: %.2f USD\n", resultado);
            break;

        default:
            printf("Opcion no valida\n");
    }

    return 0;
}

## Ejecutar programa con con los codigos

1. conversor.c
2. gcc conversor.c -o conversor
3. gcc -Wall conversor.c -o conversor
4. conversor.exe

## Alumno Jeronimo Sosa Correo electronico Danrana@galileo.edu Carnet 10002977.
