/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 10:43:09 by marvin            #+#    #+#             */
/*   Updated: 2026/02/24 10:43:09 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void pb(t_stack **stack_a, t_stack **stack_b)
{
    t_stack *tmp;

    if (!stack_a || !*stack_a)
        return ;
    tmp = *stack_a;
    *stack_a = (*stack_a)->next;
    tmp->next = *stack_b;
    *stack_b = tmp;
    printf("pb\n");
}

void pa(t_stack **stack_a, t_stack **stack_b)
{
    t_stack *tmp;

    if (!stack_b || !*stack_b)
        return ;
    tmp = *stack_b;
    *stack_b = (*stack_b)->next;
    tmp->next = *stack_a;
    *stack_a = tmp;
    printf("pa\n");
}

#include <stdlib.h>

t_stack *ft_stack_new(int value)
{
    t_stack *new;

    new = malloc(sizeof(t_stack));
    if (!new)
        return (NULL);
    new->value = value;
    new->index = 0;
    new->next = NULL;
    return (new);
}

t_stack *ft_lstlast(t_stack *lst)
{
    if (!lst)
        return (NULL);
    while (lst->next)
        lst = lst->next;
    return (lst);
}

void ft_lstadd_back(t_stack **lst, t_stack *new)
{
    t_stack *tmp;

    if (!lst || !new)
        return ;
    if (!*lst)
        *lst = new;
    else
    {
        tmp = ft_lstlast(*lst);
        tmp->next = new;
    }
}

void print_stacks(t_stack *a, t_stack *b)
{
    printf("Pila A: ");
    while (a)
    {
        printf("%d ", a->value);
        a = a->next;
    }
    printf("\nPila B: ");
    while (b)
    {
        printf("%d ", b->value);
        b = b->next;
    }
    printf("\n-----------------\n");
}

int main(void)
{
    t_stack *stack_a = NULL;
    t_stack *stack_b = NULL;

    ft_lstadd_back(&stack_b, ft_stack_new(1));
    ft_lstadd_back(&stack_b, ft_stack_new(2));
    ft_lstadd_back(&stack_b, ft_stack_new(3));
    
    printf("Estado inicial:\n");
    print_stacks(stack_a, stack_b);

    printf("Ejecutando pb o pa...\n");
    pa(&stack_a, &stack_b);
    print_stacks(stack_a, stack_b);

    printf("Ejecutando pb o pa otra vez...\n");
    pb(&stack_a, &stack_b);
    print_stacks(stack_a, stack_b);

    return (0);
}
