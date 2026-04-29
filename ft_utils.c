/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thattal <thattal@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 10:16:18 by thattal           #+#    #+#             */
/*   Updated: 2026/04/28 16:00:25 by thattal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

int	print_format(char type, va_list ap)
{
	int	i;

	i = 0;
	if (type == 'c')
		i += ft_putchar(va_arg(ap, int));
	if (type == 's')
		i += ft_putstr(va_arg(ap, char *));
	if (type == 'd'|| type == 'i')
		i += ft_putnbr(va_arg(ap, int), 10);
	if (type == 'x')
		i += ft_putnbr(va_arg(ap, int), 16);
	if (type == 'p')
		i += ft_putp(va_arg(ap, void *));
	return (i);
}

int	ft_printf(const char *c, ...)
{
	va_list	ap;
	va_start(ap, c);
	int	i;

	i = 0;
	while (*c)
	{
		if (*c == '%')
			i += print_format(*(++c), ap);
		else
			i += write(1, c, 1);
		++c;
	}
	va_end(ap);
	return (i);
}

int	main(void)
{
	ft_printf("%p\n", NULL);
	printf("%p\n", NULL);
	return (0);
}