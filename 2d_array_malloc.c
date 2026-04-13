#include <stdio.h>
#include <stdlib.h>
#include <values.h>

unsigned int matrixcols = 10000;
unsigned int matrixrows = 10000;
int main()
{
  unsigned int (*mymatrix)[matrixcols] = malloc(matrixrows * sizeof(*mymatrix));

#if 0
  for (int row_counter = 0; row_counter < matrixrows; row_counter++)
    for (int col_counter = 0; col_counter < matrixcols; col_counter++)
      mymatrix[row_counter][col_counter] = row_counter * col_counter;

  for (int row_counter = 0; row_counter < matrixrows; row_counter++)
    for (int col_counter = 0; col_counter < matrixcols; col_counter++)
#endif
  for (int col_counter = 0; col_counter < matrixcols; col_counter++)
    for (int row_counter = 0; row_counter < matrixrows; row_counter++)
      mymatrix[row_counter][col_counter] = row_counter * col_counter;

  for (int col_counter = 0; col_counter < matrixcols; col_counter++)
    for (int row_counter = 0; row_counter < matrixrows; row_counter++)
      printf("mymatrix[%u][%u] = %u\n", row_counter, col_counter, mymatrix[row_counter][col_counter]);

  free(mymatrix);
  return 0;
}
