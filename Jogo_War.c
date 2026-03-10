#include <stdio.h>
#include <string.h>

// =============================================================
// Estrutura que representa um território no jogo War
// Cada território terá:
// nome, cor do exército e quantidade de tropas
// =============================================================

struct Territorio {
    char nome[30];
    char cor[10];
    int tropas;
};

int main(){

    // Vetor que armazenará 5 territórios
    struct Territorio territorios[5];

    // Variável para controle do laço
    int i;

    printf("===================================================\n");
    printf("    CADASTRO DE TERRITORIOS - WAR\n");
    printf("===================================================\n");

    // ========================================================
    // Entrada de dados dos territórios
    // ========================================================

    for(i = 0; i < 5; i++){

        printf("Cadastro do território %d\n", i + 1);

        // Entrada do nome
        printf("Digite o nome do território: ");
        scanf("%s", territorios[i].nome);

        // Entrada da cor do exercito
        printf("Digite a cor do exército: ");
        scanf("%s", territorios[i].cor);

        // Entrada da quantidade de tropas
        printf("Digite a quantidade de tropas: ");
        scanf("%d", &territorios[i].tropas);

        printf("\n");        
    }

    // ========================================================
    // Exibição dos territórios
    // ========================================================

    printf("===================================================\n");
    printf("    TERRITÓRIOS CADASTRADOS\n");
    printf("===================================================\n\n");

    for(i = 0; i < 5; i++){

        printf("Território %d\n", i + 1);
        printf("Nome: %s\n", territorios[i].nome);
        printf("Cor do exercito: %s\n", territorios[i].cor);
        printf("Quantidade de tropas: %d\n", territorios[i].tropas);

        printf("---------------------------------------------\n");
    }

    return 0;
}