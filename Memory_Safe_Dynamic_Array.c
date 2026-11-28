

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <ctype.h>
  typedef struct memory{
    
    int* data_block;
    int size;
    int capacity;
        
    }memory;
    
    int dynamic_array(memory* m, int initial_capacity){
    
    
    m->data_block  = (int*) malloc(initial_capacity * sizeof(int*));

    if(m->data_block == NULL){
        printf("Memory Allocation Failed!\n");
        exit(1);
    }

    m->size =0;
    m->capacity = initial_capacity;

}


void check_memory(memory* m){
    
    if(m->size >= m->capacity){
        int new_capacity = m->capacity * 2;
        int* new_data_block = (int*) realloc(m->data_block, new_capacity * sizeof(int));
        
        if(new_data_block == NULL){
            printf("Memory Reallocation Failed!\n");
            exit(1);
        }
        
        m->data_block = new_data_block;
        m->capacity = new_capacity;
    }
}

bool check_if_empty(memory* m){


        if(m->size == 0){
            return true;
        }
      
        else{
            return false;
        }
    }



int append(memory* m, int value){

    check_memory(m);
    
    m->data_block[m->size] = value;

    m->size++;
}
    
void cleanup(memory* m){
    free(m->data_block);
    m->data_block = NULL;
    m->size = 0;
    m->capacity = 0;
}


int main(){

int integer = 5;
char character = 'a';




    memory my_array;

    dynamic_array(&my_array, 2);

    printf("Is array empty? %s\n", check_if_empty(&my_array) ? "Yes" : "No");

    printf("Appending Elements\n");
    append(&my_array, 5);
    append(&my_array, 10);
    append(&my_array, 30);
    append(&my_array, 45);

   printf("Array Contents: ...\n");
    for(int i= 0; i < my_array.size; i++){
            printf("%d\n", my_array.data_block[i]);
    }
    
    printf("\n Current size is: %d, Current capacity is: %d", my_array.size, my_array.capacity);

    cleanup(&my_array);
    printf("\n Memory freed");
    return 0;
}









