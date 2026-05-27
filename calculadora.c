#include <stdio.h>
#include "function_multiplicar.c"
#include "function_divisao.c"

int main(){
    int input = 0;
    int num1 = 0;
    int num2 = 0;

    printf("Calculadora\n\n");
    printf("1 - Soma\n");
    printf("2 - Subtracao\n");
    printf("3 - Divisao\n");
    printf("4 - Multiplicacao\n\n");
    printf("-> ");
    scanf("%d", &input);
    
    if(input == 4){
        printf("\n\nDigite o primeiro numero: ");
        scanf("%d", &num1);
        printf("Digite o segundo numero: ");
        scanf("%d", &num2);
        printf("O produto e: %d", multiplicar(num1, num2));
    }
    if(input == 1){
        printf("\n\nDigite o primeiro numero: ");
        scanf("%d", &num1);
        printf("Digite o segundo numero: ");
        scanf("%d", &num2);
        printf("O resultado e: %d", num1+num2);
    }
    if(input == 2){
        printf("\n\nDigite o primeiro numero: ");
        scanf("%d", &num1);
        printf("Digite o segundo numero: ");
        scanf("%d", &num2);
        printf("O resultado e: %d", num1-num2);
    }
    if(input == 3){
        printf("\n\nDigite o primeiro numero: ");
        scanf("%d", &num1);
        printf("Digite o segundo numero: ");
        scanf("%d", &num2);
        printf("O quociente e: %d", dividir(num1, num2));
    }
    return 0;
}