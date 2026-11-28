/*
 * XREFs of ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x1801D3FF0
 * Callers:
 *     ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x1801D3C48 (-OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800AC688 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x1800C70D8 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetDrawTextRectForCenteredGlyph@GDIHelpers@@YA?AUCRect@Geometry@@PEAUHDC__@@GAEBU23@@Z @ 0x1801D3A40 (-GetDrawTextRectForCenteredGlyph@GDIHelpers@@YA-AUCRect@Geometry@@PEAUHDC__@@GAEBU23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GDIHelpers::RenderCenteredGlyph(
        HDC hdc,
        HDC h,
        const struct tagRECT *a3,
        COLORREF a4,
        COLORREF color,
        const RECT *a6)
{
  unsigned __int16 v7; // r14
  HGDIOBJ v10; // rbx
  WCHAR chText[4]; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-40h] BYREF

  v7 = (unsigned __int16)a3;
  GDIHelpers::FillRectARGB(hdc, a6, a3, a4);
  v10 = SelectObject(hdc, h);
  SetBkColor(hdc, a4);
  SetTextColor(hdc, color);
  GDIHelpers::GetDrawTextRectForCenteredGlyph((__int64)&rc, hdc, v7, (__int64)a6);
  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&rc) )
  {
    chText[0] = v7;
    chText[1] = 0;
    DrawTextW(hdc, chText, 1, &rc, 0x21u);
  }
  SelectObject(hdc, v10);
}
