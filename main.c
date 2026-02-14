#include <stdio.h>
#include <stdlib.h>


int *createArray(int size) {
    int *arr = (int *)malloc(size * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation error");
        return NULL;
    }

    printf("Diziye eklemek istediginiz sayilari giriniz: ");

    for (int i = 0; i < size; i++) {
        scanf("%d", arr + i);
    }
    return arr;

}

int main(void) {

    int size;
    printf("Dizinin boyutunu giriniz: ");
    scanf("%d", &size);


    int *arr = createArray(size);

    if (arr == NULL) {
        printf("Liste bos! Uygulama kapatiliyor...");
        exit(0);
    }

    printf("Dizinin elemanlari:\n");
    for (int i = 0; i < size; i++) {
        printf("%d. eleman: %d\n", i+1, *(arr+i));
    }

    free(arr);
    return 0;
}