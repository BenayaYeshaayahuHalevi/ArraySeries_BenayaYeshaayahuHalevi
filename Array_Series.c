/*------------------------------------------------------
* Filename: Array_Series.c
* Description: A program for checking the sort type of an array
* Author: Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

int main(){
    int array[15] = {};

    // Get the first number from the user
    scanf("%d", array);

    // Get the rest of the number and check the sort type of the array
    int is_increasing = 1, is_decreasing = 1, is_constant = 1, is_messed_up = 0;
    for(int i = 1, previous_number = array[0]; i < 15; ++i){
        scanf("%d", array + i);
        if(array[i] >= previous_number){ is_decreasing = 0; }
        if(array[i] <= previous_number){ is_increasing = 0; }
        if(array[i] != previous_number){ is_constant = 0; }
        previous_number = array[i];
    }

    // If the array isn't sorted, so it's messed up:
    if(!is_increasing && !is_decreasing && !is_constant) { is_messed_up = 1; }

    // Print the output:
    if(is_increasing) { printf("The array is increasing"); }
    else if(is_decreasing) { printf("The array is decreasing"); }
    else if(is_constant) { printf("The array is constant"); }
    else if(is_messed_up) { printf("The array is messed up"); }

    return 0;
}