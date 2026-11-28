/*
 * XREFs of ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ @ 0x180270C64
 * Callers:
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1802708F0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x180270B30 (-GetResolution@CImageData@@UEAAJPEAK0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

float __fastcall Gdiplus::Image::GetHorizontalResolution(Gdiplus::Image *this)
{
  int ImageHorizontalResolution; // eax
  float v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0.0;
  ImageHorizontalResolution = GdipGetImageHorizontalResolution(*((_QWORD *)this + 1), &v4);
  if ( ImageHorizontalResolution )
    *((_DWORD *)this + 4) = ImageHorizontalResolution;
  return v4;
}
