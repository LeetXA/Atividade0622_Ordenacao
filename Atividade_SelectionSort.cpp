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

        cout << "\nPasso " << i + 1 << ":" << endl;
        cout << "Posicao atual: " << i << endl;
        cout << "Valor inicial considerado menor: " << v[menor] << endl;

        for (int j = i + 1; j < tamanho; j++) {
            cout << "Comparando " << v[j] << " com " << v[menor] << endl;

            if (v[j] < v[menor]) {
                menor = j;
                cout << "Novo menor encontrado: " << v[menor] << endl;
            }
        }

        if (menor != i) {
            cout << "Trocando " << v[i] << " com " << v[menor] << endl;

            int aux = v[i];
            v[i] = v[menor];
            v[menor] = aux;

            cout << "Vetor apos a troca: ";
            exibirVetor(v, tamanho);
        } else {
            cout << "Nao houve troca, pois o menor ja esta na posicao correta." << endl;
            cout << "Vetor permanece: ";
            exibirVetor(v, tamanho);
        }
    }
}

int main() {
    int v[] = {49, 38, 58, 87, 34, 93, 26, 13};
    int tamanho = 8;

    cout << "Vetor antes da ordenação: ";
    exibirVetor(v, tamanho);

    selectionSort(v, tamanho);

    cout << "\nVetor após a ordenação: ";
    exibirVetor(v, tamanho);

    return 0;
}