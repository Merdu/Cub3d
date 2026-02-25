/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/13 14:15:35 by mersahin          #+#    #+#             */
/*   Updated: 2024/03/07 17:39:24 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/libft.h"

char	*ft_strdup(const char *s1)
{
	int		src_len;
	int		i;
	char	*src_cpy;

	src_len = ft_strlen(s1);
	src_cpy = malloc(sizeof(char) * src_len + 1);
	if (!src_cpy)
		return (NULL);
	i = 0;
	while (i < src_len)
	{
		src_cpy[i] = s1[i];
		i++;
	}
	src_cpy[i] = '\0';
	return (src_cpy);
}
