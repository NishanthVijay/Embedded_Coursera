/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * @file stats.c
 * @brief Statistical analysis of an array of unsigned char data.
 *
 * Computes minimum, maximum, mean, median and sorts data
 * from largest to smallest.
 *
 * @author Nishanth Vijay
 * @date July 2026
 *
 *****************************************************************************/

#include <stdio.h>
#include "stats.h"

/* Size of the Data Set */
#define SIZE (40)

void main()
{
    unsigned char test[SIZE] = {
        34, 201, 190, 154, 8, 194, 2, 6,
        114, 88, 45, 76, 123, 87, 25, 23,
        200, 122, 150, 90, 92, 87, 177, 244,
        201, 6, 12, 60, 8, 2, 5, 67,
        7, 87, 250, 230, 99, 3, 100, 90
    };

    printf("Original Array:\n");
    print_array(test, SIZE);

    sort_array(test, SIZE);

    printf("\nSorted Array (Descending):\n");
    print_array(test, SIZE);

    printf("\nStatistics:\n");
    print_statistics(test, SIZE);
}

/* Print statistics */
void print_statistics(unsigned char *array, unsigned int length)
{
    
}

/* Print array */
void print_array(unsigned char *array, unsigned int length)
{
    
}

/* Find median */
unsigned char find_median(unsigned char *array, unsigned int length)
{
    
}

/* Find mean */
unsigned char find_mean(unsigned char *array, unsigned int length)
{
    
}

/* Find maximum */
unsigned char find_maximum(unsigned char *array, unsigned int length)
{
    
}

/* Find minimum */
unsigned char find_minimum(unsigned char *array, unsigned int length)
{
    
}

/* Sort array in descending order */
void sort_array(unsigned char *array, unsigned int length)
{
    
    }
}