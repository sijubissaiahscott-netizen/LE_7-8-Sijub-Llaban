#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    int n, i, largest;
    char str[100];
    int vowels = 0;

    // Part 1 - Finding the Largest Element in an Array
    printf("Enter number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    largest = arr[0];
    for(i = 1; i < n; i++) {
        if(arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("The largest element in the array is: %d\n", largest);

    // Part 2 - Counting the Number of Vowels in a String
    printf("\nEnter a string: ");
    getchar(); // to clear newline character left by scanf
    fgets(str, sizeof(str), stdin);

    for(i = 0; i < strlen(str); i++) {
        char ch = tolower(str[i]);
        if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        }
    }

    printf("The number of vowels in the string is: %d\n", vowels);

    return 0;
}