/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmesgari <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 14:45:25 by mmesgari          #+#    #+#             */
/*   Updated: 2026/03/23 16:30:57 by mmesgari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int intlen(int nbr)
{
		int len = 0;
		long int lnbr;
		lnbr = nbr;

		if (nbr == 0)
				return 1;
		if (lnbr < 0 )
		{
				lnbr = -lnbr;
				len++;
		}
		while (lnbr > 0)
		{
				lnbr /= 10;
				len++;
		}
		return (len);
}

char	*ft_itoa(int nbr)
{
	char		*str;
	long int	lnbr;
	int			len;

	lnbr = nbr;
	len = intlen(nbr);
	str = (char *)malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (lnbr < 0)
	{
		str[0] = '-';
		lnbr = -lnbr;
	}
	if (lnbr == 0)
		str[0] = '0';
	while (lnbr > 0)
	{
		str[--len] = lnbr % 10 + '0';
		lnbr /= 10;
	}
	return (str);
}
/*{
		char *str;
		long int lnbr;
		int	len;

		lnbr = nbr;
		len = intlen(nbr);
		str =(char *)malloc(sizeof(char) * (len + 1));
		if (!str)
				return NULL;
	
		if (lnbr < 0)
		{
				str[0] = '-';
				lnbr = -lnbr;
		}
		str[len] = '\0';
		if (lnbr == 0)
				str[0] = '0';

		while (len > 0)
		{
	str[--len] = lnbr % 10 + '0';
				lnbr /= 10;
				
		}
		return (str);
}
			char	*ft_itoa(int nbr)
*/

#include <stdio.h>
#include <limits.h>
int	main()
{
		int i = 0;
		printf(":%s:\n", ft_itoa(i));

		i = INT_MAX;
		printf(":%s:\n", ft_itoa(i));

		i = INT_MIN;
		printf(":%s:\n", ft_itoa(i));
	return (0);
}
