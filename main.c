#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define tamSorteio 6

int numeros[10], numSorteados[tamSorteio], quantidadeNumero, numAcertados[tamSorteio];
char nome[50];

int testeInvalido (int num, int i){
    while (num < 1 || num > 60){
                printf("Numero invalido! Digite um numero de 1 a 60.\n");
                printf("Digite o %i numero: ", i+=1);
                i--;
                scanf("%i", &num);
    }
    return num;
}

void aposta (){
    int i;
    printf("Quantos numeros voce quer apostar? (minimo 6 e maximo 10)\n");
    scanf("%i", &quantidadeNumero);
    while (quantidadeNumero < 6 || quantidadeNumero > 10){
        printf("Numero de apostas incorreto! Tente novamente.\n");
        printf("Quantos numeros voce quer apostar? (minimo 6 e maximo 10)\n");
        scanf("%i", &quantidadeNumero);
    }
    printf("\nEscolha os numeros que quer apostar: (entre 1 e 60)\n");
    for (i = 0; i < quantidadeNumero; i++){
        printf("Digite o %i numero: ", i+=1);
        i--;
        scanf("%i", &numeros[i]);
        numeros[i] = testeInvalido(numeros[i], i);
        for (int x = 0; x < quantidadeNumero; x++){
                while (numeros[i] == numeros[x] && i != x){
                    printf("Voce ja apostou esse numero, tente outro!\n");
                     printf("Digite o %i numero: ", i+=1);
                     i--;
                    scanf("%i", &numeros[i]);
                    numeros[i] = testeInvalido(numeros[i], i);
                    x = 0;
                }
        }
    }
    for (int y = 0; y < quantidadeNumero; y++){
        for (int i = 0; i < quantidadeNumero; i++){
            if (numeros[i] > numeros[y]){
                int aux = numeros[y];
                numeros[y] = numeros[i];
                numeros[i] = aux;
            }
        }
    }
    printf("\nSua aposta: ");
    for (int i = 0; i < quantidadeNumero; i++){
            printf("%i ", numeros[i]);
    }
    printf("\n");
}

void sorteio (){

    for (int i = 0; i < tamSorteio; i ++){
        while (numSorteados[i] < 1 || numSorteados[i] > 60){
                numSorteados[i] = rand() % 60;
        }
        for (int x = 0; x < tamSorteio; x++){
            while (numSorteados[i] == numSorteados[x] && i != x){
                    numSorteados[i] == rand() % 60;
                    x = 0;
            }
        }
    }
    for (int y = 0; y < tamSorteio; y++){
        for (int i = 0; i < tamSorteio; i++){
            if (numSorteados[i] > numSorteados[y]){
                int aux = numSorteados[y];
                numSorteados[y] = numSorteados[i];
                numSorteados[i] = aux;
            }
        }
    }

    printf("\nNumeros sorteados: ");
    for (int i = 0; i < 6; i++){
            printf("%i ", numSorteados[i]);
    }
    printf("\n\n");
}

void resultado (){
    int total = 0, i;
    for (int x = 0; x < tamSorteio; x++){
        for (int i = 0; i < quantidadeNumero; i++){
            if (numeros[i] == numSorteados[x]){
                numAcertados[total] = numeros[i];
                total++;
            }
        }
    }
    if (total == 6){
        printf("******SENA_TRO*****\n");
        printf("Parabens %s!! Voce acertou todos os numeros!!\n", nome);
        printf("\n");
    }
    else if (total == 5){
        printf("*****QUINA_TRO****\n");
        printf("Parabens %s!! Voce acertou 5 dos numeros que apostou: ", nome);
            for (i = 0; i < total; i++){
                printf("%i ", numAcertados[i]);
            }
        printf("\n");
    }
    else if (total == 4){
        printf("****QUADRA_TRO****\n");
        printf("Parabens %s!! Voce acertou 4 dos numeros que apostou: ", nome);
        for (i = 0; i < total; i++){
                printf("%i ", numAcertados[i]);
        }
        printf("\n");
    }
    else if (total > 1){
        printf("Parabens %s!!Voce acertou %i dos numeros numeros que apostou: ", total, nome);
        for (i = 0; i < total; i++){
                printf("%i ", numAcertados[i]);
        }
        printf("\n");
    }
    else if (total == 1){
        printf("Parabens %s!! Voce acertou 1 dos numeros que apostou: ", nome);
        for (i = 0; i < total; i++){
                printf("%i ", numAcertados[i]);
        }
        printf("\n");
    }

    else{
        printf("Hoje não eh seu dia de sorte %s, voce nao acertou nenhum numero apostado :'(\n\n", nome);
    }
}

int main(){
    int loop = 83;
    srand(time(NULL));

    printf("----Bem-Vindo ao Mega Tro----\n\n");
    printf("Digite o seu nome: ");
    gets(nome);

    while (loop == 83){
        fflush(stdin);
        aposta();
        fflush(stdin);
        sorteio();
        fflush(stdin);
        resultado();
        fflush(stdin);

        for (int i = 0; i < quantidadeNumero; i++){
            numeros[i] = 0;
            numSorteados[i] = 0;
            numAcertados[i] = 0;
        }

        printf("Voce quer fazer uma nova aposta?\n");
        printf("Digite S para apostar novamente ou pressione ESC para sair.\n");
        fflush(stdin);
        loop = getch();
        while (loop != 83 && loop != 27){
            printf("Opcao invalida!!\n");
            printf("Pressione S para apostar novamente ou pressione ESC para sair.\n");
            fflush(stdin);
            loop = getch();
        }
        if (loop == 83){
            printf("Jogar de novo!!\n");
        }
        else{
            printf("Tchau tchau!!\n");
            return 0;
        }
        printf("\n");
    }
}
