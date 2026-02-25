#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

typedef struct {
    char nome[20];
    int populacao;
    float area;
    float pib;
    int pontosturisticos;
    float densidade;
    float pibpercapita;
} Carta;

int main() {
    int jogador, computador;
    Carta cartas[5] = {
        {"Rio de Janeiro", 6748000, 1182.0, 200000.0, 10, 0.0, 0.0},
        {"São Paulo", 12330000, 1521.0, 300000.0, 15, 0.0, 0.0},
        {"Belo Horizonte", 2520000, 331.0, 150000.0, 5, 0.0, 0.0},
        {"Curitiba", 1900000, 435.0, 120000.0, 8, 0.0, 0.0},
        {"Salvador", 2800000, 640.0, 180000.0, 12, 0.0, 0.0}
    };

    for (int i = 0; i < 5; i++) {
        cartas[i].densidade = cartas[i].populacao / cartas[i].area;
        cartas[i].pibpercapita = cartas[i].pib / cartas[i].populacao;
    }

    printf("Escolha a carta:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d - %s\n", i + 1, cartas[i].nome);
    }
    scanf("%d", &jogador);
    // Validar a escolha do jogador
    if (jogador < 1 || jogador > 5) {
        printf("Escolha inválida!\n");
        return 1; // Encerra o programa se a escolha for inválida
    }
    // Gerar a escolha do computador, garantindo que seja diferente da escolha do jogador
    srand(time(NULL));
    computador = rand() % 5;
    while (computador == jogador - 1) {
        computador = rand() % 5;
    }

    printf("Você escolheu: %s\n", cartas[jogador - 1].nome);
    printf("O computador escolheu: %s\n", cartas[computador].nome);

    // implementar o menu de comparação pra que o jogador escolha qual atributo comparar (população, área, PIB, pontos turísticos, densidade populacional ou PIB per capita)
    int atributo;

    printf("Escolha o atributo para comparar:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turísticos\n");
    printf("5 - Densidade Populacional\n");
    printf("6 - PIB per Capita\n");
    scanf("%d", &atributo);

    // Comparação dos atributos e determinação do vencedor
    // (Implementar a lógica de comparação aqui)
    float valor1, valor2;
    switch (atributo) {
        case 1:
            valor1 = cartas[jogador - 1].populacao;
            valor2 = cartas[computador].populacao;
            break;
        case 2:
            valor1 = cartas[jogador - 1].area;
            valor2 = cartas[computador].area;
            break;
        case 3:
            valor1 = cartas[jogador - 1].pib;
            valor2 = cartas[computador].pib;
            break;
        case 4:
            valor1 = cartas[jogador - 1].pontosturisticos;
            valor2 = cartas[computador].pontosturisticos;
            break;
        case 5:
            valor1 = cartas[jogador - 1].densidade;
            valor2 = cartas[computador].densidade;
            break;
        case 6:
            valor1 = cartas[jogador - 1].pibpercapita;
            valor2 = cartas[computador].pibpercapita;
            break;
        default:
            printf("Atributo inválido!\n");
            return 1; // Encerra o programa se o atributo for inválido
    }

    if (valor1 > valor2) {
        printf("Você venceu! %s venceu com %f contra %f\n", cartas[jogador - 1].nome, valor1, valor2);
    } else if (valor2 > valor1) {
        printf("O computador venceu! %s venceu com %f contra %f\n", cartas[computador].nome, valor2, valor1);
    } else {
        printf("Empate! %s e %s empataram com valor %f\n", cartas[jogador - 1].nome, cartas[computador].nome, valor1);
    }

    return 0;
}