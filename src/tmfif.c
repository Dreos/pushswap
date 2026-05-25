/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tmfif.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lloisel <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/21 19:18:24 by lloisel           #+#    #+#             */
/*   Updated: 2022/09/21 19:22:08 by lloisel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	update_min_max(t_stack *s)
{
	t_ldc	*min;
	t_ldc	*max;
	t_ldc	*current;

	current = s->first;
	min = s->first;
	max = s->first;
	while (current)
	{
		if (current->value > max->value)
			max = current;
		if (current->value < min->value)
			min = current;
		current = current->next;
	}
	s->min = min;
	s->max = max;
}

void	push_to_b(t_stack *a, t_stack *b, int min, int max)
{
	int	i;

	i = a->size;
	while (i > 0)
	{	
		if (a->first)
		{
			if (a->first->value >= min && a->first->value <= max)
			{
				push_b(a, b);
			}
			else
				ra(a);
		}
		i--;
	}
}

t_ldc	*check_all(int argc, char **argv, t_ldc *a)
{
	if (!check_arg(argc, argv))
		return (error("arg wrong\n"), NULL);
	a = create_stack(argv, a);
	if (!check_duplicate(a))
	{
		free_ldc(a);
		return (error("duplicate\n"), NULL);
	}
	return (a);
}

void	big_sort(t_stack *sta, t_stack *stb, t_lc *part)
{
	while (part)
	{
		push_to_b(sta, stb, part->min, part->max);
		part = part->next;
	}
	while (stb->first)
	{
		update_min_max(stb);
		put_on_top(stb, stb->max, 'b');
		push_to_a(sta, stb, stb->first);
	}
}

void	ss(t_stack *a, t_stack *b)
{
	swi(a);
	swi(b);
	write(1, "ss\n", 3);
}
