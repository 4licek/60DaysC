#include <stdio.h>

int main()
{
    int a, b, resultado;
    char operacao;

    printf("Digite o primeiro numero: ");
    scanf("%d", &a);

    printf("Digite o segundo numero: ");
    scanf("%d", &b);

    printf("Digite a operacao (+, -, *, /): ");
    scanf(" %c", &operacao);

    switch(operacao)
    {
        case '+':
            resultado = a + b;
            printf("Resultado = %d\n", resultado);
            break;

        case '-':
            resultado = a - b;
            printf("Resultado = %d\n", resultado);
            break;

        case '*':
            resultado = a * b;
            printf("Resultado = %d\n", resultado);
            break;

        case '/':
            resultado = a / b;
            printf("Resultado = %d\n", resultado);
            break;

        default:
            printf("Operacao invalida!\n");
    }

    return 0;
}
