/*
 * XREFs of ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ
 * Callers:
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 * Callees:
 *     __security_check_cookie
 */

float __fastcall Gdiplus::Image::GetVerticalResolution(Gdiplus::Image *this)
{
  int ImageVerticalResolution; // eax
  float v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0.0;
  ImageVerticalResolution = GdipGetImageVerticalResolution(*((_QWORD *)this + 1), (__int64)&v4);
  if ( ImageVerticalResolution )
  {
    *((_DWORD *)this + 4) = ImageVerticalResolution;
  }
  return v4;
}
