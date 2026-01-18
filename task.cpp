#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    const int N = 10;
    double A[N][N];

   
    cout << "Введите элементы матрицы 10x10:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> A[i][j];
        }
    }

    bool ortonorm = true;

    for (int i = 0; i < N && ortonorm; i++) {
        for (int j = 0; j < N && ortonorm; j++) {
            double dot = 0.0;
            for (int k = 0; k < N; k++) {
                dot += A[i][k] * A[j][k];
            }
            if (i == j) {
                if (dot < 0.9999 || dot > 1.0001) {
                    ortonorm = false;
                }
            }
            else {
                if (dot < -0.0001 || dot > 0.0001) {
                    ortonorm = false;
                }
            }
        }
    }

    if (ortonorm) {
        cout << "Матрица ортонормированная.\n";
    }
    else {
        cout << "Матрица не ортонормированная.\n";
    }

    return 0;
}