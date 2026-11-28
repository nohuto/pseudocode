/*
 * XREFs of ?_CreateColorBitmap@@YAPEAUHBITMAP__@@HH@Z @ 0x1804448D4
 * Callers:
 *     ?_CreateMirroredBitmap@@YAPEAUHBITMAP__@@PEAU1@HHPEBII@Z @ 0x1801D6EE8 (-_CreateMirroredBitmap@@YAPEAUHBITMAP__@@PEAU1@HHPEBII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HBITMAP __fastcall _CreateColorBitmap(int cx, int cy)
{
  HDC DC; // rbx
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v6; // rdi
  void *ppvBits; // [rsp+30h] [rbp-58h] BYREF
  BITMAPINFO pbmi; // [rsp+38h] [rbp-50h] BYREF

  DC = GetDC(0LL);
  if ( (GetDeviceCaps(DC, 38) & 0x100) != 0 || GetSystemMetrics(80) <= 1 || GetSystemMetrics(81) )
  {
    CompatibleBitmap = CreateCompatibleBitmap(DC, cx, cy);
  }
  else
  {
    ppvBits = 0LL;
    memset(&pbmi.bmiHeader.biCompression, 0, 28);
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biWidth = cx;
    pbmi.bmiHeader.biHeight = cy;
    *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
    CompatibleBitmap = CreateDIBSection(DC, &pbmi, 0, &ppvBits, 0LL, 0);
  }
  v6 = CompatibleBitmap;
  ReleaseDC(0LL, DC);
  return v6;
}
