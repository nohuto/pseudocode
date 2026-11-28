/*
 * XREFs of ?s_HandlePaint@JointDivider@@SAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x1804C6284
 * Callers:
 *     ?HandlePaint@JointDivider@@AEAAXPEAUHDC__@@@Z @ 0x1804C5D3C (-HandlePaint@JointDivider@@AEAAXPEAUHDC__@@@Z.c)
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUtagRECT@@1W4DEVICE_SCALE_FACTOR@@@Z @ 0x1804C5E8C (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUtagRECT@@1W4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     ?IsPPIEdition@@YAHXZ @ 0x1800627C8 (-IsPPIEdition@@YAHXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x18024B110 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x18024B93C (-RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall JointDivider::s_HandlePaint(HDC hdc, RECT *lprcSrc, RECT *a3, enum DEVICE_SCALE_FACTOR a4, HDC h)
{
  int v9; // eax
  COLORREF v10; // ebx
  const struct tagRECT *v11; // r8
  __int64 Color; // rax
  __int32 v13; // r10d
  struct Geometry::CRect *v14[2]; // [rsp+30h] [rbp-58h] BYREF

  v9 = IsPPIEdition();
  v10 = CImmersiveColor::GetColor(v9 != 0 ? 1169 : 310) & 0xFFFFFF;
  if ( !Geometry::operator==(lprcSrc, a3) )
    GDIHelpers::FillRectARGB(hdc, lprcSrc, v11, v10);
  GDIHelpers::FillRectARGB(hdc, a3, v11, v10);
  if ( h )
  {
    Color = CImmersiveColor::GetColor(0xDAu);
    *(RECT *)v14 = *a3;
    v13 = 16 * a4 / 100;
    HIDWORD(v14[0]) = a3->top + (a3->bottom - a3->top) / 2 - v13 / 2;
    HIDWORD(v14[1]) = HIDWORD(v14[0]) + v13;
    GDIHelpers::RenderCenteredGlyph(hdc, h, (const struct tagRECT *)0xE784, v10, Color & 0xFFFFFF, (const RECT *)v14);
  }
}
