/*
 * XREFs of ?CreateHBITMAP@@YAJPEAUHDC__@@GPEBUtagSIZE@@PEAUIWICPalette@@HUtagRGBQUAD@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180543CE0
 * Callers:
 *     WICBitmapToHBITMAP @ 0x180543E80 (WICBitmapToHBITMAP.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CreateHBITMAP(
        HDC a1,
        WORD a2,
        const struct tagSIZE *a3,
        struct IWICPalette *a4,
        int a5,
        struct tagRGBQUAD a6,
        void **ppvBits,
        HBITMAP *a8)
{
  LONG cy; // eax
  unsigned int v11; // ebx
  HDC DC; // rax
  HDC v13; // rdi
  BITMAPINFO pbmi; // [rsp+30h] [rbp-458h] BYREF

  *a8 = 0LL;
  memset_0(&pbmi, 0, 0x428uLL);
  pbmi.bmiHeader.biWidth = a3->cx;
  cy = a3->cy;
  v11 = -2147024882;
  pbmi.bmiHeader.biHeight = cy;
  pbmi.bmiHeader.biPlanes = 1;
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biBitCount = a2;
  pbmi.bmiHeader.biCompression = 0;
  DC = GetDC(0LL);
  v13 = DC;
  if ( DC )
  {
    *a8 = CreateDIBSection(DC, &pbmi, 0, ppvBits, 0LL, 0);
    ReleaseDC(0LL, v13);
    if ( *a8 )
      return 0;
  }
  return v11;
}
