/*
 * XREFs of ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x18024B93C
 * Callers:
 *     ?HandlePaint@AppBarInvoker@@AEAAXPEAUHDC__@@@Z @ 0x18024B5F0 (-HandlePaint@AppBarInvoker@@AEAAXPEAUHDC__@@@Z.c)
 *     ?s_HandlePaint@JointDivider@@SAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x1804C6284 (-s_HandlePaint@JointDivider@@SAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x18024B110 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     ?GetDrawTextRectForCenteredGlyph@GDIHelpers@@YA?AUCRect@Geometry@@PEAUHDC__@@GAEBU23@@Z @ 0x18024B488 (-GetDrawTextRectForCenteredGlyph@GDIHelpers@@YA-AUCRect@Geometry@@PEAUHDC__@@GAEBU23@@Z.c)
 */

void __fastcall GDIHelpers::RenderCenteredGlyph(
        HDC hdc,
        HDC h,
        const struct tagRECT *a3,
        COLORREF a4,
        COLORREF color,
        const RECT *lprcSrc)
{
  unsigned __int16 v8; // r14
  HGDIOBJ v10; // rbx
  WCHAR chText[4]; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-40h] BYREF

  v8 = (unsigned __int16)a3;
  GDIHelpers::FillRectARGB(hdc, lprcSrc, a3, a4);
  v10 = SelectObject(hdc, h);
  SetBkColor(hdc, a4);
  SetTextColor(hdc, color);
  GDIHelpers::GetDrawTextRectForCenteredGlyph(&rc, hdc, v8, (__int64)lprcSrc);
  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&rc) )
  {
    chText[1] = 0;
    chText[0] = v8;
    DrawTextW(hdc, chText, 1, &rc, 0x21u);
  }
  SelectObject(hdc, v10);
}
