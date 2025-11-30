#include <stdio.h>

int main () {
    
    //printf é uma função que printa na tela, pode receber parâmetros etc...
        // - aceita parâmetros para passar variáveis dentro dele como o %d
    //para atribuir valores as variáveis, somente é preciso passar o tipo e criar, é possível pré-setar ??? óbvio.
    
    //printf("Ambiente em C funcionando!\n");
    
    int num;

    printf("Dito isso entre com 1 ou outro número: ");
    int result = scanf("%d", &num);
    
    if(result == 1){
        printf("Você digitou o número um aqui %d certo? : ", result);    
    } else {
        printf("Você digitou, algo diferente %d\n", result);
    }

    return 0;
}