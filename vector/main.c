#include <stdio.h>

#define T char
#include "vector.h"
#undef T

#define T int
#include "vector.h"
#undef T

int main(int argc, char *argv[]) {
	struct vec_char a;
	vec_init_char(&a);
	vec_reserve_char(&a, 5);

	for(int i = 0; i < 10; ++i) {
		vec_push_back_char(&a, 'A' + i);
		printf("size: %lu, capacity: %lu, content: ", a.size, a.capacity);
		for(int j = 0; j < a.size; ++j){
			printf("%c ", *vec_at_char(&a, j));
		}
		printf("\n");
	}

	vec_free_char(&a);


	struct vec_int b;
	vec_init_int(&b);

	for(int i = 0; i < 10; ++i) {
		vec_push_back_int(&b, i);
		printf("size: %lu, capacity: %lu, content: ", b.size, b.capacity);
		for(int j = 0; j < b.size; ++j){
			printf("%d ", *vec_at_int(&b, j));
		}
		printf("\n");
	}

	vec_free_int(&b);
}


