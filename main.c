#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <time.h>

#define TAM 20

// Struct de cada elemento da lista
struct Lista {
    int chave;
    int valor;
};

// Variáveis globais
int controle[101]; // controle para evitar duplicidade de chaves
int tamLista = 15; // tamanho ocupado na lista não ordenada

// Protótipos
void copiarListaLNOparaLOR(struct Lista *lno, struct Lista *lor);
void criarListaLNO(struct Lista *lno);
void inicializarLista(struct Lista *lista, char tipo);
void listarLista(struct Lista *lista, char tipo);

// Função principal
int main() {
    setlocale(LC_ALL, "");

    struct Lista LNO[TAM]; // Lista Não Ordenada
    struct Lista LOR[TAM]; // Lista Ordenada

    inicializarLista(LNO, 'N');
    printf("--- Tecle [ENTER] ...");
    getchar();
    listarLista(LNO, 'N');

    printf("--- Tecle [ENTER] ...");
    getchar();
    criarListaLNO(LNO);

    printf("--- Tecle [ENTER] ...");
    getchar();
    listarLista(LNO, 'N');

    printf("--- Tecle [ENTER] ...");
    getchar();
    inicializarLista(LOR, 'O');

    printf("--- Tecle [ENTER] ...");
    getchar();
    listarLista(LOR, 'O');

    printf("--- Tecle [ENTER] ...");
    getchar();
    copiarListaLNOparaLOR(LNO, LOR);

    printf("--- Tecle [ENTER] ...");
    getchar();
    listarLista(LNO, 'N');

    printf("--- Tecle [ENTER] ...");
    getchar();
    listarLista(LOR, 'O');

    return 0;
}

// Implementação das funções

void inicializarLista(struct Lista *lista, char tipo) {
    printf("\n--- Inicializando Lista %c ---\n", tipo);
    for (int i = 0; i < TAM; i++) {
        lista[i].chave = 0;
        lista[i].valor = 0;
    }
}

void criarListaLNO(struct Lista *lno) {
    printf("\n--- Criando Lista Não Ordenada ---\n");

    // Zera o vetor de controle
    for (int i = 0; i <= 100; i++) {
        controle[i] = 0;
    }

    srand(time(NULL));

    for (int i = 0; i < tamLista; i++) {
        int chaveRand;
        do {
            chaveRand = (rand() % 100) + 1; // de 1 a 100
        } while (controle[chaveRand] == 1); // repete até não ter duplicata

        controle[chaveRand] = 1; // marca que a chave foi usada

        lno[i].chave = chaveRand;
        lno[i].valor = (rand() % 1000) + 1; // de 1 a 1000
    }

    // Zera os restantes
    for (int i = tamLista; i < TAM; i++) {
        lno[i].chave = 0;
        lno[i].valor = 0;
    }
}

void listarLista(struct Lista *lista, char tipo) {
    printf("\n--- Listando Lista %c ---\n", tipo);
    for (int i = 0; i < TAM; i++) {
        printf("[%2d] chave: %3d | valor: %4d\t", i, lista[i].chave, lista[i].valor);
        if ((i + 1) % 2 == 0) printf("\n"); // quebra a linha a cada 2 elementos
    }
    printf("\n");
}

void copiarListaLNOparaLOR(struct Lista *lno, struct Lista *lor) {
    printf("\n--- Copiando Lista N (não ordenada) para Lista O (ordenada) ---\n");
    for (int i = 0; i < TAM; i++) {
        lor[i] = lno[i];
    }
}

