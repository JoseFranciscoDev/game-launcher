#include <stdio.h>
#include <stdlib.h>


// Struct pra representar um Jogo(no) da lista
typedef struct Jogo{
    char nome[100];
    char caminho[300];
    Jogo *prox;
} Jogo;


//Uma Lista pra guardar a posição do primeiro Jogo
typedef struct listaJogos{
    Jogo *primeiroJogo; //o head da lista, o primeiro elemento da lista
    int tamanho;
} listaJogos;

// const pra não permitir que a função altere os valores pra onde os ponteiros apontam e o 
void inserirJogoFinal(Jogo **primeiroJogo, const char *nome, const char *caminho) {
    Jogo* novoJogo = (Jogo*)malloc(sizeof(Jogo)); //'(Jogo*)' para casting de tipo, porque o malloc retorn um void *
    return;
}

int main(){
    
    return 0;
}