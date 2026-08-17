#include <stdio.h>
#include <stdlib.h>

char	*ft_strdup(char *src)
{
	char	*copy;
	int		i;

	/* Find the length of the source string */
	i = 0;
	while (src[i] != '\0')
		i++;

	/* Allocate memory for characters + '\0' */
	copy = malloc((i + 1) * sizeof(char));

	/* Check if malloc failed */
	if (copy == NULL)
		return (NULL);

	/* Copy the source string */
	i = 0;
	while (src[i] != '\0')
	{
		copy[i] = src[i];
		i++;
	}

	/* Add '\0' at the end */
	copy[i] = '\0';

	/* Return the new string */
	return (copy);
}

// int	main(void)
// {
// 	char	*result;

// 	result = ft_strdup("Hello world");

// 	printf("%s\n", result);

// 	free(result);

// 	return (0);
// }