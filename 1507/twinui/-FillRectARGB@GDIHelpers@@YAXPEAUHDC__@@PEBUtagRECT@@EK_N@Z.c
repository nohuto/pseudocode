/*
 * XREFs of ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x18024B110
 * Callers:
 *     ?HandlePaint@AppBarInvoker@@AEAAXPEAUHDC__@@@Z @ 0x18024B5F0 (-HandlePaint@AppBarInvoker@@AEAAXPEAUHDC__@@@Z.c)
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x18024B93C (-RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z.c)
 *     ?PaintFocusIndicator@JointDivider@@AEAAXPEAUHDC__@@AEBUCRect@Geometry@@@Z @ 0x1804C5F3C (-PaintFocusIndicator@JointDivider@@AEAAXPEAUHDC__@@AEBUCRect@Geometry@@@Z.c)
 *     ?s_HandlePaint@JointDivider@@SAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x1804C6284 (-s_HandlePaint@JointDivider@@SAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x18052C6BC (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 * Callees:
 *     ?InitRGB@GDIHelpers@@YAXPEAUtagRGBQUAD@@EK@Z @ 0x1800A89A0 (-InitRGB@GDIHelpers@@YAXPEAUtagRGBQUAD@@EK@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall GDIHelpers::FillRectARGB(HDC hdc, const RECT *lprcSrc, const struct tagRECT *a3, int a4)
{
  struct tagRGBQUAD *v7; // rdx
  _BYTE Bits[8]; // [rsp+70h] [rbp-21h] BYREF
  tagRECT rcDst; // [rsp+78h] [rbp-19h] BYREF
  BITMAPINFO bmi; // [rsp+88h] [rbp-9h] BYREF

  memset_0(&bmi, 0, sizeof(bmi));
  bmi.bmiHeader.biCompression = 0;
  bmi.bmiHeader.biSize = 40;
  *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
  bmi.bmiHeader.biWidth = 1;
  rcDst = 0LL;
  bmi.bmiHeader.biHeight = 1;
  CopyRect(&rcDst, lprcSrc);
  LOBYTE(v7) = -1;
  GDIHelpers::InitRGB((GDIHelpers *)Bits, v7, a4);
  StretchDIBits(
    hdc,
    rcDst.left,
    rcDst.top,
    rcDst.right - rcDst.left,
    rcDst.bottom - rcDst.top,
    0,
    0,
    1,
    1,
    Bits,
    &bmi,
    0,
    0xCC0020u);
}
