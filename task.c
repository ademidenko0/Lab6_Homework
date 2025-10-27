#include <stdio.h>
#include <locale.h>
#include <math.h>

int main() {
    setlocale(LC_ALL, "RUS");
    double x;
    printf("¬ведите число X: ");
    scanf("%lf", &x);

    double kv = x * x;
    double sqr = sqrt(x);

    if (kv >= sqr && kv >= x) {
        printf("%.2f ", kv);  
        if (sqr >= x) {
            printf("%.2f %.2f\n", sqr, x);
        }
        else {
            printf("%.2f %.2f\n", x, sqr);
        }
    }
    else if (sqr >= kv && sqr >= x) {
        printf("%.2f ", sqr);  
        if (kv >= x) {
            printf("%.2f %.2f\n", kv, x);
        }
        else {
            printf("%.2f %.2f\n", x, kv);
        }
    }
    else {
        printf("%.2f ", x);  
        if (kv >= sqr) {
            printf("%.2f %.2f\n", kv, sqr);
        }
        else {
            printf("%.2f %.2f\n", sqr, kv);
        }
    }

    return 0;
}