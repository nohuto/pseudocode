/*
 * XREFs of ?FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z @ 0x18000CAF4
 * Callers:
 *     ?s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z @ 0x18000C758 (-s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z.c)
 *     _lambda_281cd6b855eece588ac9501e3367aed7_::operator() @ 0x1802E5B80 (_lambda_281cd6b855eece588ac9501e3367aed7_--operator().c)
 *     _lambda_dca9118c2806d9318d515635e79bf285_::operator() @ 0x1802EAA2C (_lambda_dca9118c2806d9318d515635e79bf285_--operator().c)
 *     ?PaintBorder@CFakeTileHost@@IEAAXPEAUHDC__@@PEBUtagRECT@@IK@Z @ 0x180303C68 (-PaintBorder@CFakeTileHost@@IEAAXPEAUHDC__@@PEBUtagRECT@@IK@Z.c)
 *     ?_PaintBackground@CAppSpaceElement@@AEAAX_NPEAUHDC__@@PEBUtagRECT@@2PEAU3@3@Z @ 0x180352CD0 (-_PaintBackground@CAppSpaceElement@@AEAAX_NPEAUHDC__@@PEBUtagRECT@@2PEAU3@3@Z.c)
 *     ?Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18035E920 (-Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall BitmapHelpers::FillWithSolidColor(HDC hdc, int *a2, const struct tagRECT *a3)
{
  int v4; // ebx
  int v6; // r8d
  int v7; // r9d
  int v8; // edx
  int DestHeight; // [rsp+20h] [rbp-49h]
  _BYTE Bits[8]; // [rsp+70h] [rbp+7h] BYREF
  BITMAPINFO bmi; // [rsp+78h] [rbp+Fh] BYREF

  v4 = (int)a3;
  memset_0(&bmi, 0, sizeof(bmi));
  v6 = a2[1];
  v7 = a2[2] - *a2;
  Bits[0] = BYTE2(v4);
  Bits[1] = BYTE1(v4);
  v8 = *a2;
  DestHeight = a2[3] - v6;
  bmi.bmiHeader.biSize = 40;
  bmi.bmiHeader.biWidth = 1;
  bmi.bmiHeader.biHeight = 1;
  *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
  Bits[3] = -1;
  Bits[2] = v4;
  StretchDIBits(hdc, v8, v6, v7, DestHeight, 0, 0, 1, 1, Bits, &bmi, 0, 0xCC0020u);
}
