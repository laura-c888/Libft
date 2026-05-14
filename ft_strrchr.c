/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lchehbi <lchehbi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 17:12:30 by lchehbi           #+#    #+#             */
/*   Updated: 2026/04/27 17:12:30 by lchehbi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *string, int searchedChar)
{
	char	*last;

	last = NULL;
	while (*string)
	{
		if (*string == (char)searchedChar)
			last = (char *)string;
		string++;
	}
	if ((char)searchedChar == '\0')
		return ((char *)string);
	return (last);
}
