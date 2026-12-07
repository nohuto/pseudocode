/*
 * XREFs of ?GetFlags@Image@Gdiplus@@QEAAIXZ
 * Callers:
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z
 *     ?IsTransparent@CImageData@@UEAAJXZ
 *     ?IsVector@CImageData@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall Gdiplus::Image::GetFlags(Gdiplus::Image *this)
{
  int ImageFlags; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ImageFlags = GdipGetImageFlags(*((_QWORD *)this + 1), (__int64)&v4);
  if ( ImageFlags )
  {
    *((_DWORD *)this + 4) = ImageFlags;
  }
  return v4;
}
