/*
 * XREFs of ?MakeOpaque@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@@Z @ 0x180324C20
 * Callers:
 *     ?s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z @ 0x18035CF80 (-s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall BitmapHelpers::MakeOpaque(HDC hdc, int *a2, const struct tagRECT *a3)
{
  int v5; // r8d
  int v6; // r9d
  int DestHeight; // eax
  int v8; // edx
  int Bits; // [rsp+70h] [rbp-48h] BYREF
  BITMAPINFO bmi; // [rsp+78h] [rbp-40h] BYREF

  memset_0(&bmi, 0, sizeof(bmi));
  v5 = a2[1];
  v6 = a2[2] - *a2;
  Bits = 0;
  DestHeight = a2[3] - v5;
  v8 = *a2;
  bmi.bmiHeader.biSize = 40;
  bmi.bmiHeader.biWidth = 1;
  bmi.bmiHeader.biHeight = 1;
  *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
  HIBYTE(Bits) = -1;
  StretchDIBits(hdc, v8, v5, v6, DestHeight, 0, 0, 1, 1, &Bits, &bmi, 0, 0xEE0086u);
}
