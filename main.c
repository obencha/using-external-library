#include <stdio.h>
#include "stuff.h"

void tempConversionExample(){
    float temp;
    float tempC;

    printf("Enter current temperature in F: ");

    scanf("%f", &temp);
    tempC = convert(temp);

    printf("You entered: %fF\n", temp);
    printf("That is: %fC\n", tempC);
}

int main(){
    
    return 0;
}