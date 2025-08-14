/* Implementação Metodo de Ordenacao Bubble Sort*/

#include <iostream>
#include <stdio.h>
#include <stdlib.h>

#define MAX 5

void listar_ordenacao(int v[], int rodada)
{ int i;
    printf("\n\n Ordenacao na Rodada %d --> ", rodada);
    for (i = 0; i < MAX; i++)
            printf("%d - ",v[i] );
}

void bubble_sort(int v[], int n)
{ int i, fim, aux;
    for (fim = n-1; fim > 0; --fim)
    {   for (i = 0; i < fim; ++i)
        {   if (v[i] > v[i+1])
            {   aux = v[i];
                v[i] = v[i+1];
                v[i+1] = aux;
            }
        }

        listar_ordenacao(v,MAX-fim);
    }
 }


int main()
{
    int vetor[MAX], i;

   //CARGA DO VETOR
   printf("\n CARREGANDO O VETOR...\n");
   for (i=0; i < MAX; i++)
       vetor[i] = rand()%100;


   printf("\n\n ELEMENTOS DO VETOR --> ");
   for (i=0; i < MAX; i++)
       printf("%d - ", vetor[i]);

   printf("\n\n Aplicando Bubble Sort \n");
   bubble_sort(vetor,MAX);


   printf("\n\n VETOR APOS ORDENACAO = ");
   for (i=0; i < MAX; i++)
       printf("%d - ", vetor[i]);

}
