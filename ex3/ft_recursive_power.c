/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tdecober@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/03 21:07:20 by tdecober          #+#    #+#             */
/*   Updated: 2026/07/03 21:08:40 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	return (nb * ft_recursive_power(nb, power - 1));
}
// int main()
// {
// 	int nb = 5;
//	int power = 5
// 	int result;
// 	result = ft_recursive_power(nb, power);
// 	printf("%i", result);
// }