/*
 * XREFs of ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ
 * Callers:
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 * Callees:
 *     __security_check_cookie
 */

float __fastcall Gdiplus::Image::GetHorizontalResolution(Gdiplus::Image *this)
{
  int ImageHorizontalResolution; // eax
  float v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0.0;
  ImageHorizontalResolution = GdipGetImageHorizontalResolution(*((_QWORD *)this + 1), (__int64)&v4);
  if ( ImageHorizontalResolution )
  {
    *((_DWORD *)this + 4) = ImageHorizontalResolution;
  }
  return v4;
}
