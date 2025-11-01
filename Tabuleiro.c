// A melhor forma de representar um tabuleiro no C é usando um array de 2 dimensões, conhecido como matriz.
// Em C, declaramos assim:
#include <stdio.h>

// --- Função para Imprimir o Tabuleiro ---
// Criar uma função separada deixa o código mais limpo.
// Ela recebe o tabuleiro como argumento para poder imprimi-lo.
void imprimirTabuleiro(char tab[8][8]) {
    printf("\n   0 1 2 3 4 5 6 7 (Colunas)\n");
    printf("  -------------------\n");
    for (int i = 0; i < 8; i++) {
        // Imprime o número da linha (0 a 7)
        printf("%d |", i); 
        
        for (int j = 0; j < 8; j++) {
            // Imprime a peça (ou ' ') que está na casa [i][j]
            printf("%c|", tab[i][j]);
        }
        // Quebra a linha ao final de cada linha do tabuleiro
        printf("\n"); 
    }
    printf("  -------------------\n");
}


// --- Função Principal (onde o programa começa) ---
int main() {
    
    // 1. Criar o tabuleiro
    char tabuleiro[8][8];

    // 2. Limpar o tabuleiro (preencher com ' ')
    // Usamos dois loops 'for', um para as linhas (i) e outro para as colunas (j)
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            tabuleiro[i][j] = ' '; // ' ' significa casa vazia
        }
    }

    // 3. Colocar nossa peça de teste
    // Vamos colocar um Cavalo ('C') na linha 4, coluna 4
    // (Lembre-se: 0, 1, 2, 3, 4 ... então é a quinta casa)
    tabuleiro[4][4] = 'C';

    // 4. Mostrar o tabuleiro inicial
    printf("--- TABULEIRO INICIAL ---\n");
    imprimirTabuleiro(tabuleiro);

    // 5. Pedir as coordenadas ao usuário
    // Vamos declarar variáveis para guardar a resposta do usuário
    int linhaOrigem, colOrigem;
    int linhaDestino, colDestino;

    printf("\nSua peca 'C' esta em [4][4].\n");
    
    // Pergunta a ORIGEM (De onde mover)
    printf("Digite a linha de ORIGEM (0-7): ");
    scanf("%d", &linhaOrigem);
    printf("Digite a coluna de ORIGEM (0-7): ");
    scanf("%d", &colOrigem);

    // Pergunta o DESTINO (Para onde mover)
    printf("Digite a linha de DESTINO (0-7): ");
    scanf("%d", &linhaDestino);
    printf("Digite a coluna de DESTINO (0-7): ");
    scanf("%d", &colDestino);

    // --- 6. A LÓGICA DA MOVIMENTAÇÃO ---
    // Esta é a parte mais importante!
    
    // 6.1. Copiamos a peça da origem para o destino
    // O que estava em tabuleiro[4][4] (o 'C') agora é copiado para, 
    // por exemplo, tabuleiro[2][3] (se o usuário digitou 2 e 3)
    tabuleiro[linhaDestino][colDestino] = tabuleiro[linhaOrigem][colOrigem];

    // 6.2. Limpamos a casa de origem
    // O 'C' não pode ficar em dois lugares. 
    // A casa [4][4] agora fica vazia.
    tabuleiro[linhaOrigem][colOrigem] = ' ';

    // 7. Mostrar o tabuleiro final com a peça movida
    printf("\n--- TABULEIRO APOS O MOVIMENTO ---\n");
    imprimirTabuleiro(tabuleiro);

    return 0; // Indica que o programa terminou com sucesso
}