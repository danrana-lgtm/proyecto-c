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
