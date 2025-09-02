#include <stdio.h>
#include <stdlib.h>

int main(){
float kmh;
float ms;

printf("kmh :");
scanf("%f",&kmh);

ms = kmh * 0.27778;
printf("ms %.2f",ms);

    return 0;
}
