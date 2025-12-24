/* Definition of perfect number 
 * A perfect number is a number that can represented also by the sum of all of its positive divisors.
 * p.e. 28 is a perfect number - so its divisors are: 1 2 4 7 14. 
 * Thus: 1 + 2 + 4 + 7 + 14 = 28.
 * This program finds every perfect number in two modes:
 * - Iterative - the program finds every perfect number from 1 to your chosen number;
 * - Directly - the program finds out if the number you choose is a perfect number;
 * The program accepts exclusively two args:
 * -i - iterative mode;
 * -d - direct mode;
 * Each argument MUST be followed by the number you want to verify.
 * @author Andrea Coi
 * NOTE: the args of this program are ONLY exclusive. This means that you can't specify -i AND -d args together.
 * */
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

/* struct for saving divisors */
typedef struct divisors{
  long int *d;
  size_t count;
} divisors;

/* function to find divisors, using malloc to allocate memory on a int *. */
struct divisors *find_divisors(long int n) {
  divisors *div = malloc(sizeof(divisors));
  div->d = malloc((n-1) * sizeof(long int));
  div->count = 0;
  for (long int j = 1; j < n; j++) {
    if (n % j == 0) {
        div->d[div->count] = j;
        div->count++;
      }
    }
  return div;
}

/* function to sum each divisor of a number contained in the struct *div */
long int sum_divisors(divisors *div) {
  long int sum = 0;
  for (size_t i = 0; i < div->count; i++) {
    sum += div->d[i];
  }
  return sum;
}

int main(void) {
  long int n = 13743869182;
  divisors *div = find_divisors(n);
  long int s = sum_divisors(div);
  if (s == n) {
    printf("Whoooooa! %lu it's a perfect number.\n", n);
  } else {
    printf("Nope. Your number [%lu] is almost perfect, but... no!\n", n);
  }
  return 0;
}
