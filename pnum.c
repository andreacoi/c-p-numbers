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

int count_divisors(int n) {
  int c = -1;
  for (int j = 1; j < n; j++) {
    if (n % j == 0) c++;
  }
  return c;
}
int *find_divisors(int n) {
  int c = count_divisors(n);
  int k = 0;
  int *d = malloc(sizeof(int) * c);
  for (int j = 1; j < n; j++) {
    if (n % j == 0) {
        d[k] = j;
        k++;
      }
    }
    d[k+1] = 0; // set null term
  return d;
}

int sum_divisors(int *d) {

}
int main(void) {
  int n = 28;
  int *d = find_divisors(n);
  printf("\n");
  return 0;
}
