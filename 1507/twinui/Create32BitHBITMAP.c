/*
 * XREFs of Create32BitHBITMAP @ 0x18012CDC0
 * Callers:
 *     CreateBitmapFromIcon @ 0x18012CA14 (CreateBitmapFromIcon.c)
 *     _CreateFallbackImageBitmap @ 0x180336FC8 (_CreateFallbackImageBitmap.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall Create32BitHBITMAP(__int64 a1, LONG *a2, void **a3, HBITMAP *a4)
{
  unsigned int v4; // edi
  HDC DC; // rax
  HDC v9; // rbx
  BITMAPINFO pbmi; // [rsp+30h] [rbp-58h] BYREF

  v4 = 0;
  *a4 = 0LL;
  memset_0(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biWidth = *a2;
  pbmi.bmiHeader.biHeight = a2[1];
  pbmi.bmiHeader.biSize = 40;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  DC = GetDC(0LL);
  v9 = DC;
  if ( DC )
  {
    *a4 = CreateDIBSection(DC, &pbmi, 0, a3, 0LL, 0);
    ReleaseDC(0LL, v9);
  }
  if ( !*a4 )
    return (unsigned int)-2147024882;
  return v4;
}
