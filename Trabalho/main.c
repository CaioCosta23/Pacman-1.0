#include <stdio.h>

// Definição de representação de caracteres, quantidades e dados padrões do jogo;

#define MAXIMO_LINHAS 40
#define MAXIMO_COLUNAS 100

#define INICIALIZACAO_DADOS -1

#define ESPACO ' '
#define PAREDE '#'
#define COMIDA '*'
#define PORTAL '@'

#define MAXIMO_PORTAIS 2
#define MAXIMO_FANTASMAS 4

#define PACMAN '>'

#define FANTASMA_B 'B'
#define FANTASMA_P 'P'
#define FANTASMA_I 'I'
#define FANTASMA_C 'C'

// ----------------------------------------------------------------------------------------

// Estrutura (T.A.D.) que representa (contém os dados de) uma posição;
typedef struct {
    int x, y;
}Posicao;

// Estrutura (T.A.D.) que representa (contém os dados de) um portal;
typedef struct {
    Posicao posicao;
}Portal;

// Estrutura (T.A.D.) que representa (contém os dados de) uma comida (pontuação);
typedef struct {
    Posicao posicao;
}Comida;

// // Estrutura (T.A.D.) que representa (contém os dados de) um mapa;
typedef struct {
    int linhas, colunas;
    char posicoes[MAXIMO_LINHAS][MAXIMO_COLUNAS];
}Mapa;

// Estrutura (T.A.D.) que representa (contém os dados de) um "pacman";
typedef struct {
    Posicao posicao;
}Pacman;


