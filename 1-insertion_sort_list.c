#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list in ascending order
 * @list: Pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *curr, *next, *prev;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	curr = (*list)->next;
	while (curr)
	{
		next = curr->next;
		while (curr->prev && curr->prev->n > curr->n)
		{
			prev = curr->prev;
			prev->next = curr->next;
			if (curr->next)
				curr->next->prev = prev;
			curr->prev = prev->prev;
			curr->next = prev;
			if (prev->prev)
				prev->prev->next = curr;
			else
				*list = curr;
			prev->prev = curr;
			print_list(*list);
		}
		curr = next;
	}
}
