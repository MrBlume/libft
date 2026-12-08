/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blume <blume@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:33:59 by advasseu          #+#    #+#             */
/*   Updated: 2026/12/08 14:48:59 by blume            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int    ft_isspace(char c)
{
    return (c == 32 || (c <= 13 && c >= 9));
}

static int    count_words(char *str)
{
    int    count;

    count = 0;
    while (*str)
    {
        while (*str && ft_isspace(*str))
            str++;
        if (*str && !ft_isspace(*str))
        {
            count++;
            while (*str && !ft_isspace(*str))
                str++;
        }
    }
    return (count);
}

static char    *malloc_word(char *str)
{
    char    *word;
    int        i;

    i = 0;
    while (str[i] && !ft_isspace(str[i]))
        i++;
    word = (char *) malloc(sizeof(char) * (i + 1));
    i = 0;
    while (str[i] && !ft_isspace(str[i]))
    {
        word[i] = str[i];
        i++;
    }
    word[i] = '\0';
    return (word);
}

char    **ft_split(char *str)
{
    char    **arr;
    int        i;

    i = 0;
    arr = NULL;
    arr = malloc(sizeof(char *) * (count_words(str) + 1));
    while (*str)
    {
        while (*str && ft_isspace(*str))
            str++;
        if (*str && !ft_isspace(*str))
        {
            arr[i] = malloc_word(str);
            i++;
            while (*str && !ft_isspace(*str))
                str++;
        }
    }
    arr[i] = NULL;
    return (arr);
}

// int main(void)
// {
// 	char const *s = "Bonjour,je,suis,a,l,ecole,42";
// 	char c = ',';
// 	int i = 0;

// 	char **result = ft_split(s, c);

// 	while (result[i] != NULL)
// 	{
// 		printf("  [%d] -> \"%s\"\n", i, result[i]);
// 		i++;
// 	}

// 	i = 0;
// 	while (result[i] != NULL)
// 	{
// 		free(result[i]);
// 		i++;
// 	}
// 	free(result);

// 	return (0);
// }
