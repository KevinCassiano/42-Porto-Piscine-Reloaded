/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:40:03 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/10/30 21:02:03 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

void	ft_putstr(char *str, int std)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(std, &str[i], 1);
		i++;
	}
}

int	display_file(char *filename)
{
	int		fd;
	int		ret;
	char	buf[1024];

	fd = open(filename, O_RDONLY);
	if (fd == -1)
		return (0);
	ret = read(fd, buf, 1024);
	while (ret > 0)
	{
		write(1, &buf[0], ret);
		ret = read(fd, buf, 1024);
	}
	close(fd);
	if (ret == -1)
		return (0);
	return (1);
}

int	main(int argc, char **argv)
{
	if (argc == 1)
		ft_putstr("File name missing.\n", 2);
	else if (argc > 2)
		ft_putstr("Too many arguments.\n", 2);
	else
	{
		if (!display_file(argv[1]))
		{
			ft_putstr("Cannot read file.\n", 2);
			return (1);
		}
	}
	return (0);
}
