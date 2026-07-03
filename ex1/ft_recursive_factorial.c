/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tdecober@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/03 20:59:34 by tdecober          #+#    #+#             */
/*   Updated: 2026/07/03 21:04:15 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_recursive_factorial(int nb)
{
	if (!nb)
		return (0);
	if (nb < 0)
		return (0);
	if (nb == (1) || nb == 0)
		return (1);
	return (nb * ft_recursive_factorial(nb - 1));
}
// int main()
// {
// 	int nb = 5;
// 	int result;
// 	result = ft_recursive_factorial(nb);
// 	printf("%i", result);
// }