#include <stdio.h>

int main() {
    char operador;
    double num1, num2, resultado;

    printf("Digite a operacao (+, -, *, /): ");
    scanf(" %c", &operador);

    printf("Digite o primeiro numero: ");
    scanf("%lf", &num1);

    printf("Digite o segundo numero: ");
    scanf("%lf", &num2);

    switch (operador) {
        case '+':
            resultado = num1 + num2;
            break;
        case '-':
            resultado = num1 - num2;
            break;
        case '*':
            resultado = num1 * num2;
            break;
        case '/':
            if (num2 == 0) {
                printf("Erro: divisao por zero nao e permitida.\n");
                return 1;
            }
            resultado = num1 / num2;
            break;
        default:
            printf("Operacao invalida.\n");
            return 1;
    }

    printf("Resultado: %.2lf\n", resultado);

    return 0;
}
