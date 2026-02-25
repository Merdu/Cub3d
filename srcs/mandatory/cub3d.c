/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub3d.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/13 14:15:35 by mersahin          #+#    #+#             */
/*   Updated: 2024/03/07 17:32:21 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/cub3d.h"

int	main(int argc, char **argv)
{
	t_cub		*cub;

	ft_check_args(argc, argv);
	cub = ft_init_cub(argv[1]);
	ft_img_renderer(cub);
	mlx_hook(cub->mlx.window, 2, 1L << 0, ft_key_press_handler, cub);
	mlx_hook(cub->mlx.window, 17, 1L << 17, ft_close, cub);
	mlx_loop(cub->mlx.mlx);
	return (0);
}
