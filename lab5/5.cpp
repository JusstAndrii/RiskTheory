#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    int n = 4, m = 4;
    double f[4][4] = {{15, 10, 9, 7}, {19, 13, 8, 6}, {20, 12, 12, 4}, {21, 15, 10, 4}};

    double p[4] = {0.1, 0.5, 0.2, 0.2};
    double M[4], D[4], V[4];

    cout << fixed << setprecision(2);
    for(int i = 0; i < n; i++) {
        M[i] = 0;
        for (int j = 0; j < m; j++) {
            M[i] += p[j] * f[i][j];
        }

        D[i] = 0;
        for(int j = 0; j < m; j++) {
            D[i] += p[j] * pow(f[i][j] - M[i], 2);
        }

        V[i] = sqrt(D[i]) / M[i];
        cout << "x" << i + 1 << ": M = " << M[i] << " | D = " << D[i] << " | V = " << V[i] << "\n";
    }

    int optD = 0;
    for(int i = 1; i < n; i++) {
        if (D[i] < D[optD]) optD = i;
    }
    int optV = 0;
    for(int i = 1; i < n; i++) {
        if (V[i] < V[optV]) optV = i;
    }

    cout << "a) min dyspersiia: x" << optD + 1 << " (D = " << D[optD] << ")\n";
    cout << "b) min koeficient variatsii: x" << optV + 1 << " (V = " << V[optV] << ")\n";

    return 0;
}