#include <iostream>
using namespace std;

void exibirVetor(int v[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}

void selectionSort(int v[], int tamanho) {
    for (int i = 0; i < tamanho - 1; i++) {
        int menor = i;

        for (int j = i + 1; j < tamanho; j++) {
            if (v[j] < v[menor]) {
                menor = j;
            }
        }

        if (menor != i) {
            int aux = v[i];
            v[i] = v[menor];
            v[menor] = aux;
        }
    }
}

int main() {
    int v[] = {49, 38, 58, 87, 34, 93, 26, 13};
    int tamanho = 8;

    cout << "Vetor antes da ordenação: ";
    exibirVetor(v, tamanho);

    selectionSort(v, tamanho);

    cout << "Vetor apos a ordenação: ";
    exibirVetor(v, tamanho);

    return 0;
}