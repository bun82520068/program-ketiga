#include <stdio.h>

float hitungJumlah(float A[], int n) {
    int i;
    float jumlah = 0;
    for(i = 0; i < n; i++) {
        jumlah += A[i];
    }
    return jumlah;
}

float hitungRata(float A[], int n) {
    return hitungJumlah(A, n) / n;
}

float cariMax(float A[], int n) {
    int i;
    float max = A[0];
    for(i = 1; i < n; i++) {
        if(A[i] > max) {
            max = A[i];
        }
    }
    return max;
}

float cariMin(float A[], int n) {
    int i;
    float min = A[0];
    for(i = 1; i < n; i++) {
        if(A[i] < min) {
            min = A[i];
        }
    }
    return min;
}

int main() {
    int n, i;

    printf("Masukkan jumlah data: ");
    scanf("%d", &n);

    float A[n];

    for(i = 0; i < n; i++) {
        printf("Masukkan nilai ke-%d: ", i+1);
        scanf("%f", &A[i]);
    }

    printf("\nHasil:\n");
    printf("Jumlah = %.2f\n", hitungJumlah(A, n));
    printf("Rata-rata = %.2f\n", hitungRata(A, n));
    printf("Nilai terbesar = %.2f\n", cariMax(A, n));
    printf("Nilai terkecil = %.2f\n", cariMin(A, n));

    return 0;
}