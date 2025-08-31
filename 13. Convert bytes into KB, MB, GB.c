#include <stdio.h>
int main() {
    int b;
    scanf("%d",&b);
    printf("%f %f %f",b/1024.0,b/(1024.0*1024),b/(1024.0*1024*1024));
    return 0;
}
