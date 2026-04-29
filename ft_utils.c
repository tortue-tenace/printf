/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thattal <thattal@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 10:16:18 by thattal           #+#    #+#             */
/*   Updated: 2026/04/29 11:29:59 by thattal          ###   ########.fr       */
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
		i += ft_putnbr(va_arg(ap, int), 10, "0123456789abcdef");
	if (type == 'x')
		i += ft_putnbr(va_arg(ap, int), 16, "0123456789abcdef");
	if (type == 'p')
		i += ft_putp(va_arg(ap, void *));
	if (type == 'X')
		i += ft_putnbr(va_arg(ap, int), 16, "0123456789ABCDEF");
	if (type == 'u')
		i += ft_putnbr(va_arg(ap, unsigned int), 10, "0123456789abcdef");
	if (type == '%')
		i += ft_putchar('%');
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

/*int	main(void)
{
	ft_printf("%%\n");
	printf("%%\n");
	return (0);
}*/