
#include <stdio.h>

int main() {
    int n, i, j, temp;
    float jarak[100], tempJarak;
    char nama[100][50], tempNama[50];

    printf("=== PENGURUTAN JARAK MAHASISWA ===\n");
    printf("Masukkan jumlah mahasiswa: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Jumlah mahasiswa tidak valid!\n");
        return 0;
    }

    // data mahasiswa
    for (i = 0; i < n; i++) {
        printf("\nNama mahasiswa %d: ", i + 1);
        scanf(" %49[^\n]", nama[i]);

        printf("Jarak rumah ke kampus (KM): ");
        scanf("%f", &jarak[i]);
    }

    // Proses Bubble Sort 
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (jarak[j] < jarak[j + 1]) {

                tempJarak = jarak[j];
                jarak[j] = jarak[j + 1];
                jarak[j + 1] = tempJarak;

                for (int k = 0; k < 50; k++) {
                    tempNama[k] = nama[j][k];
                    nama[j][k] = nama[j + 1][k];
                    nama[j + 1][k] = tempNama[k];
                }
            }
        }
    }

    //  hasil
    printf("\n=== HASIL PENGURUTAN JARAK ===\n");

    for (i = 0; i < n; i++) {
        printf("%d. %-20s %.2f KM\n",
               i + 1, nama[i], jarak[i]);
    }

    return 0;
}
