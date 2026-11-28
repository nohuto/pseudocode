/*
 * XREFs of ?GetFlags@Image@Gdiplus@@QEAAIXZ @ 0x1802DE050
 * Callers:
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x1802DE1E0 (-GetResolution@CImageData@@UEAAJPEAK0@Z.c)
 *     ?IsTransparent@CImageData@@UEAAJXZ @ 0x1802DE550 (-IsTransparent@CImageData@@UEAAJXZ.c)
 *     ?IsVector@CImageData@@UEAAJXZ @ 0x1802DE580 (-IsVector@CImageData@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall Gdiplus::Image::GetFlags(Gdiplus::Image *this)
{
  int ImageFlags; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ImageFlags = GdipGetImageFlags(*((_QWORD *)this + 1), &v4);
  if ( ImageFlags )
    *((_DWORD *)this + 4) = ImageFlags;
  return v4;
}
