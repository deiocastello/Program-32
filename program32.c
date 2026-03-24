#include <stdio.h>

struct PersegiPanjang {
    float panjang;
    float lebar;
};

float hitungLuas(struct PersegiPanjang pp) {
    return pp.panjang * pp.lebar;
}

float hitungKeliling(struct PersegiPanjang pp) {
    return 2 * (pp.panjang + pp.lebar);
}

int main() {
    struct PersegiPanjang pp;
    
    printf("Masukkan panjang: ");
    scanf("%f", &pp.panjang);
    printf("Masukkan lebar: ");
    scanf("%f", &pp.lebar);
    
    printf("Luas = %.2f\n", hitungLuas(pp));
    printf("Keliling = %.2f", hitungKeliling(pp));
    
    return 0;
}