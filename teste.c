#include <stdio.h>

void contagem(int vetorA[], int quantA, int vetorB[], int quantB)
{

int i, j, cont;

for (i=0;i<quantA;i++)
{
    cont = 0;
    for (j=0;j<quantB;j++)
    {
        if (vetorA[i] == vetorA[j])
        {
            cont++;
        }
    }
    vetorB[i] = cont;
}
}

void atribuirVetorA(int vetorA[], int quantA)
{
    int i;
    srand (time (NULL));

    for (i=0;i<quantA;i++)
    {
        vetorA[i] = rand()%11;
    }

}

void exibirVetorA (int vetorA[], int quantA)
{
    int i;

    printf ("\nNumeros do primeiro vetor: \n");
    for (i=0;i<quantA;i++)
    {
        printf("%d ", vetorA[i]);
    }      
}

void exibirVetorB(int vetorB[], int quantB)
{
    int i;

    printf ("\n\nQuantidade de numeros repetidos no primeiro vetor: \n");
    for (i=0;i<quantB;i++)
    { 
        printf("%d ", vetorB[i]);
    }
}


void main()
{
    int TAM = 10;
    int vetorA[10];
    int vetorB[10];

    atribuirVetorA(vetorA, TAM);
    contagem(vetorA, 10, vetorB, 10);
    exibirVetorA(vetorA, TAM);
    exibirVetorB(vetorB, TAM);
}