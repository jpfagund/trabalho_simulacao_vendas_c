/*
    Trabalho da N2 - Simulacao de Vendas
    Equipe: Joao Paulo Fagundes, Arthur Kamers, Matheus Schiro dos Santos
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define PRODUTOS  200
#define CLIENTES   50

int random_num(int n)
{
    return rand() % n;
}

int main(int args, char *arg[])
{
    int   i;
    int   npro, ncli;
    int   compra[CLIENTES];
    float preco[PRODUTOS];
    float total;
    int   p;

    srand((unsigned)time(NULL));

    /* gera numero de produtos e seus precos */
    npro = 1 + random_num(PRODUTOS);

    for (i = 0; i < npro; i++)
    {
        p = 5 + random_num(96);
        preco[i] = p;
    }

    /* gera numero de clientes e o produto que cada um comprou */
    ncli = 1 + random_num(CLIENTES);

    for (i = 0; i < ncli; i++)
    {
        compra[i] = random_num(npro);
    }

    /* exibe resultados */
    printf("\nSimulacao para:\n");
    printf("  %d produtos\n", npro);
    printf("  %d clientes\n", ncli);
    printf("\n------------------------------\n");
    printf("%-10s %-10s %-10s\n", "Cliente", "Produto", "Valor (R$)");
    printf("------------------------------\n");

    total = 0.0;

    for (i = 0; i < ncli; i++)
    {
        /* preco[compra[i]] busca o preco do produto comprado pelo cliente i */
        printf("%-10d %-10d %.2f\n", i, compra[i], preco[compra[i]]);
        total += preco[compra[i]];
    }

    printf("------------------------------\n");
    printf("TOTAL DE VENDAS       %.2f\n", total);
    printf("\nPressione qualquer tecla para continuar. . .\n");
    getchar();

    return 0;
}
