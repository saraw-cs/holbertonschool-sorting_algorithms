#include "sort.h"

/**
 * swap - Swaps two elements in an array
 * @array: Array of integers
 * @size: Size of the array
 * @a: First element
 * @b: Second element
 */
static void swap(int *array, size_t size, int *a, int *b)
{
	int temp;

	if (a != b && *a != *b)
	{
		temp = *a;
		*a = *b;
		*b = temp;
		print_array(array, size);
	}
}

/**
 * partition - Partitions an array using Lomuto scheme
 * @array: Array of integers
 * @size: Size of the array
 * @low: First index
 * @high: Last index
 *
 * Return: Pivot index
 */
static int partition(int *array, size_t size, int low, int high)
{
	int pivot = array[high];
	int i = low;
	int j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			swap(array, size, &array[i], &array[j]);
			i++;
		}
	}

	swap(array, size, &array[i], &array[high]);

	return (i);
}

/**
 * quick_sort_recursive - Recursively sorts an array
 * @array: Array of integers
 * @size: Size of the array
 * @low: First index
 * @high: Last index
 */
static void quick_sort_recursive(int *array, size_t size, int low, int high)
{
	int p;

	if (low < high)
	{
		p = partition(array, size, low, high);
		quick_sort_recursive(array, size, low, p - 1);
		quick_sort_recursive(array, size, p + 1, high);
	}
}

/**
 * quick_sort - Sorts an array using Quick sort
 * @array: Array of integers
 * @size: Size of the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, size, 0, (int)size - 1);
}
