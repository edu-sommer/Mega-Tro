#include <stdio.h>
#include <stdlib.h>

int testeInvalido (int num, int i){
    while (num < 1 || num > 60){
                printf("Numero invalido!\n");
                printf("Digite o %i numero: ", i+=1);
                i--;
                scanf("%i", &num);

    }
    return num;
}


void aposta (){
    int quantidadeNumero, numeros[10], i;
    printf("Quantos numeros voce quer apostar? (minimo 6 e maximo 10)\n");
    scanf("%i", &quantidadeNumero);
    while (quantidadeNumero < 6 || quantidadeNumero > 10){
        printf("Numero de apostas incorreto! Tente novamente\n");
        printf("Quantos numeros voce quer apostar? (minimo 6 e maximo 10)\n");
        scanf("%i", &quantidadeNumero);
    }
    printf("\nEscolha os numeros que quer apostar: (entre 1 e 60)\n");
    for (i = 0; i < quantidadeNumero; i++){
            printf("Digite o %i numero: ", i+=1);
            i--;
            scanf("%i", &numeros[i]);
            numeros[i] = testeInvalido(numeros[i], i);
    }
}





int main()
{
    char nome[10];

    printf("----Bem-Vindo ao Mega Tro----\n\n");
    printf("Digite o seu nome: ");
    gets(nome);


    aposta();


    return 0;
}
