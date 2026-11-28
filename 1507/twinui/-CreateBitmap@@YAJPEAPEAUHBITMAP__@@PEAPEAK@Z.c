/*
 * XREFs of ?CreateBitmap@@YAJPEAPEAUHBITMAP__@@PEAPEAK@Z @ 0x18036ABE8
 * Callers:
 *     ?GetBitmap@CSharedDimmedVisual@@QEAAJPEAPEAUHBITMAP__@@K@Z @ 0x18036AC90 (-GetBitmap@CSharedDimmedVisual@@QEAAJPEAPEAUHBITMAP__@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CreateBitmap(HBITMAP *a1, unsigned int **a2)
{
  unsigned int v2; // ebx
  BITMAPINFO pbmi; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  CSharedDimmedVisual::s_hbmp = 0LL;
  CSharedDimmedVisual::s_rgBits = 0LL;
  memset_0(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biHeight = -1;
  pbmi.bmiHeader.biWidth = 1;
  pbmi.bmiHeader.biSize = 40;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  CSharedDimmedVisual::s_hbmp = CreateDIBSection(0LL, &pbmi, 0, &CSharedDimmedVisual::s_rgBits, 0LL, 0);
  if ( !CSharedDimmedVisual::s_hbmp || !CSharedDimmedVisual::s_rgBits )
    return (unsigned int)-2147024882;
  return v2;
}
