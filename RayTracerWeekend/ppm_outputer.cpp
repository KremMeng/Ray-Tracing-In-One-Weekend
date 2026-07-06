// Output An Image In ppm Format
#include<iostream>

int main() {
	const int image_width = 200;
	const int image_height = 100;
	const int magic_number = 256;

	std::cout << "P3" << '\n' << image_width << " " << image_height << '\n' << "255" << '\n';

	// 分别给每个像素点赋颜色RGB值,按行打印
	for (int y = 0; y < image_height; y++) {
		for (int x = 0; x < image_width; x++) {
			//rgb默认为(0,1)区间内，ppm需要转换为(0,255)区间
			float r = 1.0f * y / image_height;
			float g = 1.0f * x / image_width;
			float b = 0.2f;
			//x和y的值恰好比宽度小1
			int ppm_r = static_cast <int>(magic_number * r);
			int ppm_g = static_cast <int>(magic_number * g);
			int ppm_b = static_cast <int>(magic_number * b);

			std::cout << ppm_r << " " << ppm_g << " " << ppm_b << '\n';
		}
	}

}


