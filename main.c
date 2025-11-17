#include <stdio.h>

float convert(float);

void main(){
    float temp;
    float tempC;

    printf("Enter current temperature in F: ");
    scanf("%f", &temp);
    tempC = convert(temp);
    printf("You entered: %fF\n", temp);
    printf("That is: %fC\n", tempC);
}

float convert(float f){
    return (f -32) * 5/9;
}