//Ishan Bhasme-IT-B-134
/*AIM:    B.	Write a program to implement a Binary Search algorithm. Write a search function which takes a SearchList as its first parameter and a Comparable as its second. If either parameter is null, or if the SearchList is empty, you should return NULL.
 implement the following algorithm: 
        • Examine the value in the middle of the current array and print it. 
        • If the midpoint value is the value that we are looking for, return true 
        • If the value that we are looking for is greater than the midpoint value, adjust the current array to start at the midpoint and print the index.
        • if the value that we are looking for is less than the midpoint value, adjust the current array to end at the midpoint  and print the index.
        • Continue until you find the value, or until the start reaches the end, 
	
*/
#include <stdio.h>

int main() {
    int n, i, search, start, mid, high, found = 0;
    int arr[100];

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    printf("Enter %d sorted elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &search);

    start = 0;
    high = n - 1;

    while (start <= high) {
        mid = (start + high) / 2;

        printf("\nStart = %d, End = %d, Mid = %d\n", start + 1, high + 1, mid + 1);
        printf("Current array elements being searched: ");
        for (i = start; i <= high; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");

        if (arr[mid] == search) {
            printf("\nThe element %d is found at position %d.\n", search, mid + 1);
            found = 1;
            break;
        } else if (search < arr[mid]) {
            high = mid - 1;
        } else {
            start = mid + 1;
        }
    }

    if (!found) {
        printf("\nThe element %d is not present in the array.\n", search);
    }

    return 0;
}