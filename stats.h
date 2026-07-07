/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * @file stats.h
 * @brief Functions for performing statistical analysis on an array.
 *
 * This file contains function declarations and documentation for computing
 * minimum, maximum, mean, median, sorting, and printing array statistics.
 *
 * @author Nishanth Vijay
 * @date July 2026
 *
 *****************************************************************************/

#ifndef STATS_H
#define STATS_H

/**
 * @brief Prints the statistics of an array.
 *
 * Displays the minimum, maximum, mean, and median values.
 *
 * @param array Pointer to the data array.
 * @param length Size of the array.
 */
void print_statistics(unsigned char *array, unsigned int length);

/**
 * @brief Prints all elements of an array.
 *
 * @param array Pointer to the data array.
 * @param length Size of the array.
 */
void print_array(unsigned char *array, unsigned int length);

/**
 * @brief Finds the median value of an array.
 *
 * The array should be sorted before calling this function.
 *
 * @param array Pointer to the data array.
 * @param length Size of the array.
 * @return Median value.
 */
unsigned char find_median(unsigned char *array, unsigned int length);

/**
 * @brief Calculates the mean value of an array.
 *
 * @param array Pointer to the data array.
 * @param length Size of the array.
 * @return Mean value.
 */
unsigned char find_mean(unsigned char *array, unsigned int length);

/**
 * @brief Finds the maximum value in an array.
 *
 * @param array Pointer to the data array.
 * @param length Size of the array.
 * @return Maximum value.
 */
unsigned char find_maximum(unsigned char *array, unsigned int length);

/**
 * @brief Finds the minimum value in an array.
 *
 * @param array Pointer to the data array.
 * @param length Size of the array.
 * @return Minimum value.
 */
unsigned char find_minimum(unsigned char *array, unsigned int length);

/**
 * @brief Sorts an array from largest to smallest.
 *
 * @param array Pointer to the data array.
 * @param length Size of the array.
 */
void sort_array(unsigned char *array, unsigned int length);

#endif /* STATS_H */