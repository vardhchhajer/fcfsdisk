#include <stdio.h>
#include <stdlib.h>
void main(){
    int i, n, head, total=0;
    printf("Enter n: ");
    scanf("%d", &n);
    int req[n];
    for (i=0; i<n; i++){
        printf("Enter %d: ", i);
        scanf("%d", &req[i]);
    }
    printf("Enter head: ");
    scanf("%d", &head);
    for (i=0; i<n; i++){
        total += abs(head - req[i]);
        head = req[i];
    }
    printf("%d\n", total);
}
