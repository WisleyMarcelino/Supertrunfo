#include <stdio.h>
#include <string.h>

// Definindo a estrutura da carta
struct Carta {
    char nome[50];
    int populacao;  // população em milhões
    float area;     // área em km²
    float pib;      // PIB em trilhões de dólares
};

// Função para cadastrar os dados de uma carta
void cadastrarCarta(struct Carta* carta) {
    printf("\nDigite o nome do país: ");
    fgets(carta->nome, sizeof(carta->nome), stdin);
    carta->nome[strcspn(carta->nome, "\n")] = 0; // Remove o '\n' da string
    
    printf("Digite a população (em milhões): ");
    scanf("%d", &carta->populacao);
    
    printf("Digite a área (em km²): ");
    scanf("%f", &carta->area);
    
    printf("Digite o PIB (em trilhões de dólares): ");
    scanf("%f", &carta->pib);
}

// Função para exibir os dados de uma carta
void exibirCarta(struct Carta carta) {
    printf("\n--- Carta do País ---\n");
    printf("País: %s\n", carta.nome);
    printf("População: %d milhões\n", carta.populacao);
    printf("Área: %.2f km²\n", carta.area);
    printf("PIB: %.2f trilhões de dólares\n", carta.pib);
}

// Função para comparar o PIB entre duas cartas
void compararPib(struct Carta carta1, struct Carta carta2) {
    if (carta1.pib > carta2.pib) {
        printf("\n%s tem um PIB maior que %s.\n", carta1.nome, carta2.nome);
    } else if (carta1.pib < carta2.pib) {
        printf("\n%s tem um PIB menor que %s.\n", carta1.nome, carta2.nome);
    } else {
        printf("\n%s e %s têm o mesmo PIB.\n", carta1.nome, carta2.nome);
    }
}

// Função para comparar a população entre duas cartas
void compararPopulacao(struct Carta carta1, struct Carta carta2) {
    if (carta1.populacao > carta2.populacao) {
        printf("\n%s tem uma população maior que %s.\n", carta1.nome, carta2.nome);
    } else if (carta1.populacao < carta2.populacao) {
        printf("\n%s tem uma população menor que %s.\n", carta1.nome, carta2.nome);
    } else {
        printf("\n%s e %s têm a mesma população.\n", carta1.nome, carta2.nome);
    }
}

// Função para comparar a área entre duas cartas
void compararArea(struct Carta carta1, struct Carta carta2) {
    if (carta1.area > carta2.area) {
        printf("\n%s tem uma área maior que %s.\n", carta1.nome, carta2.nome);
    } else if (carta1.area < carta2.area) {
        printf("\n%s tem uma área menor que %s.\n", carta1.nome, carta2.nome);
    } else {
        printf("\n%s e %s têm a mesma área.\n", carta1.nome, carta2.nome);
    }
}

int main() {
    struct Carta carta1, carta2;
    int opcao;

    // Cadastro das cartas
    printf("Cadastro da primeira carta:\n");
    cadastrarCarta(&carta1);
    
    getchar();  // Limpar o buffer do teclado
    
    printf("\nCadastro da segunda carta:\n");
    cadastrarCarta(&carta2);

    do {
        // Menu de opções
        printf("\n----- Menu -----\n");
        printf("1. Exibir as cartas cadastradas\n");
        printf("2. Comparar PIB dos países\n");
        printf("3. Comparar População dos países\n");
        printf("4. Comparar Área dos países\n");
        printf("5. Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);
        getchar();  // Limpar o buffer do teclado

        switch (opcao) {
            case 1:
                // Exibir as cartas
                exibirCarta(carta1);
                exibirCarta(carta2);
                break;
            case 2:
                // Comparar o PIB
                compararPib(carta1, carta2);
                break;
            case 3:
                // Comparar a população
                compararPopulacao(carta1, carta2);
                break;
            case 4:
                // Comparar a área
                compararArea(carta1, carta2);
                break;
            case 5:
                printf("\nSaindo do programa...\n");
                break;
            default:
                printf("\nOpção inválida! Tente novamente.\n");
        }
    } while (opcao != 5);

    return 0;
}
