#include <stdio.h>

int main() {
    int battery = 100;
    float volume = 40.5;
    char letter = 'p';
    double numberpie = 3.14;
    printf("%d\n", battery);
    printf("%.1f\n", volume); 
    printf("%c\n", letter);
    printf("%.2lf\n", numberpie);
    return 0;
}