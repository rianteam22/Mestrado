#include <iostream>
#include <vector>

struct Metricas {
    int comparacoes;
    int deslocamentos;
};

void printVector(const std::vector<int>& A) {
    for (int x : A) std::cout << x << " ";
    std::cout << std::endl;
}

Metricas insertionSort(std::vector<int>& A) {
    Metricas metricas = {0, 0};

    for (int i=1; i < A.size(); i++) {
        int x = A[i];
        int j = i-1;

        std::cout << "Iteração [" << i << "]: " << std::endl;
        std::cout << "Inserindo " << x << " | ";
        printVector(A);

        while (j>=0 && x<A[j]) {
            metricas.comparacoes++; // avaliou x < A[j] e era verdadeiro
            A[j+1] = A[j]; // <- Deslocamento para a direita
            metricas.deslocamentos++; // deslocou um elemento 
            std::cout << "Deslocando " << A[j] << " para a direita | ";
            printVector(A);
            j--;
        }
        metricas.comparacoes++; // avaliou x < A[j] e era falso (saiu do while)
        A[j+1] = x; // <- Inserção do elemento na posição correta
        std::cout << "Inserido " << x << " na posição " << j+1 << " | ";
        printVector(A);
    }
    return metricas;
}

int main() {
    std::vector<int> A = {5, 3, 8, 1, 4};
    std::cout << "Vetor original: ";
    printVector(A);
    Metricas metricas = insertionSort(A);
    std::cout << "Vetor ordenado: ";
    printVector(A);
    std::cout << "Métricas:" << std::endl;
    std::cout << "  Número de comparações: " << metricas.comparacoes << std::endl;
    std::cout << "  Número de deslocamentos: " << metricas.deslocamentos << std::endl;
    return 0;
}