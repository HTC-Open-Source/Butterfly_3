defconfig file: msm8994_defconfig

Download:
=========
Download the corresponding official android toolchain:

linux-x86:
git clone https://android.googlesource.com/platform/prebuilts/gcc/linux-x86/aarch64/aarch64-linux-android-4.9

darwin-x86:
git clone https://android.googlesource.com/platform/prebuilts/gcc/darwin-x86/aarch64/aarch64-linux-android-4.9

Build the kernel:
=================
set the following environment variables:

export TARGET_PRODUCT=htc_b3
make ARCH=arm64 msm8994_defconfig
make ARCH=arm64 CROSS_COMPILE=<path-to-toolchain>/aarch64-linux-android-

Output Binary Files:
====================
After the build process is finished, the kernel image is located at: arch/$ARCH/boot/Image

For additional information:
=========================== 
http://htcdev.com
