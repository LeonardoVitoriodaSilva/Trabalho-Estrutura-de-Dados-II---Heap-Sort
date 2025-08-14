#include <stdio.h>

// Funcao para trocar dois elementos
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Funcao para criar o heap maximo (max heapify)
void heapify(int arr[], int n, int i) {
    int maior = i;       // Inicialmente assume que a raiz � o maior
    int esq = 2 * i + 1; // Filho da esquerda
    int dir = 2 * i + 2; // Filho da direita

    // Se o filho da esquerda � maior que a raiz
    if (esq < n && arr[esq] > arr[maior])
        maior = esq;

    // Se o filho da direita é maior que o maior até agora
    if (dir < n && arr[dir] > arr[maior])
        maior = dir;

    // Se o maior nao é a raiz
    if (maior != i) {
        swap(&arr[i], &arr[maior]);
        // Recursivamente aplica heapify na subarvore afetada
        heapify(arr, n, maior);
    }
}

// Funcao principal do Heap Sort
void heapSort(int arr[], int n) {
    // Constrai o heap (reorganiza o array)
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    // Extrai um elemento de cada vez do heap
    for (int i = n - 1; i > 0; i--) {
        // Move a raiz (maior elemento) para o final
        swap(&arr[0], &arr[i]);

        // Chama heapify na heap reduzida
        heapify(arr, i, 0);
    }
}

int main() {
    int n;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    int arr[n];
    printf("Digite os %d elementos:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    heapSort(arr, n);

    printf("Vetor ordenado:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
