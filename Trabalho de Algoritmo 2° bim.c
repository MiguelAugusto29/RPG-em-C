#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

int main() {

    srand(time(NULL));

    int ATK = 35;                  // Apagar depois
    int HP = 120;                  // Apagar depois
    int maxHP = HP;
    int potion = 3;                // Apagar depois

    int nivel = rand() % 11;
    int HPmonstro = 60 + nivel * 3;    // 60 é a vida base
    int ATKmonstro = 12 + nivel;       // 12 é o dano base
    int dinheiro = 50;
    int opcaoLuta = 0;

    printf("UM INIMIGO DE NIVEL %d APARECEU!\n", nivel);

    do {

        printf("\n========================\n");
        printf("HP: %d\n", HP);
        printf("HP inimigo: %d\n", HPmonstro);
        printf("========================\n");

        printf("\nSELECIONE SUA ACAO:\n");
        printf("(1) Atacar\n");
        printf("(2) Itens (%d pocoes)\n", potion);
        printf("(3) Sair\n");

        if (scanf("%d", &opcaoLuta) != 1) {
            printf("\nEntrada invalida! Digite apenas numeros.\n");

            while (getchar() != '\n');

            Sleep(3000);
            system("cls");
            continue;
        }

        while (getchar() != '\n');

        if (opcaoLuta == 1) {

            printf("\nVoce atacou o monstro!\n");
            HPmonstro -= ATK;
            printf("O monstro recebeu %d pontos de dano.\n", ATK);
            
            if (HPmonstro > 0) {
                HP -= ATKmonstro;
                printf("O monstro contra-atacou! Voce recebeu %d pontos de dano.\n", ATKmonstro);
            }

            Sleep(3000);
            system("cls");
        }

        else if (opcaoLuta == 2) {

            if (potion > 0) {

                printf("\nVoce usou uma pocao e restaurou 50 pontos de vida.\n");

                HP += 50;
                potion--;

                if (HP > maxHP) {
                    HP = maxHP;
                    printf("Voce excedeu o limite de vida.\n");
                    printf("HP redefinido para %d.\n", maxHP);
                }

                printf("HP atual: %d\n", HP);
                printf("Pocoes restantes: %d\n", potion);

                Sleep(3000);
                system("cls");
            }
            else {

                printf("\nVoce nao tem pocoes no inventario.\n");

                Sleep(3000);
                system("cls");
            }
        }

        else if (opcaoLuta == 3) {

            printf("\nVoce fugiu da luta.\n");

            Sleep(3000);
            system("cls");
        }

        else {

            printf("\nOpcao invalida!\n");

            Sleep(3000);
            system("cls");
        }

    } while (HP > 0 && HPmonstro > 0 && opcaoLuta != 3);

    if (HPmonstro <= 0) {

        dinheiro += 15;
        printf("Parabens, voce ganhou a luta!\n + 15 de dinheiro\n");
        printf("Dinheiro: %d\n", dinheiro);

    }
    else if (HP <= 0) {

        dinheiro -= 10;

        if (dinheiro < 0) {
            dinheiro = 0;
        }
        
        printf("Voce foi derrotado...\n - 10 de dinheiro\n");
        printf("Dinheiro: %d\n", dinheiro);

    }
    else {

        printf("Va para a proxima luta, guerreiro.\n");
    }

    return 0;
}