/*
 * XREFs of ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x1801D3C48
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x1801D450C (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x1800C70D8 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801BF5EC (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x1801D3FF0 (-RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall EdgeUiHint::OnHintPaint(EdgeUiHint *this, HDC a2)
{
  HWND v4; // rcx
  char v5; // bl
  __int64 Color; // rax
  unsigned __int16 v7; // di
  const struct tagRECT *v8; // r8
  unsigned int v9; // r9d
  int v10; // ecx
  HFONT v11; // r8
  struct Geometry::CRect *v12[2]; // [rsp+30h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF

  v4 = (HWND)*((_QWORD *)this + 6);
  Rect = 0LL;
  v5 = 0;
  if ( GetClientRect(v4, &Rect) )
  {
    Color = CImmersiveColor::GetColor(4u);
    v7 = Color;
    GDIHelpers::FillRectARGB(a2, &Rect, v8, Color & 0xFFFFFF);
    if ( *((_QWORD *)this + 8) )
    {
      v9 = CImmersiveColor::GetColor(0x157u) & 0xFFFFFF;
      v10 = 16 * *((_DWORD *)this + 18);
      *(tagRECT *)v12 = Rect;
      v11 = (HFONT)(unsigned int)(int)(float)((float)v10 / 100.0);
      HIDWORD(v12[0]) = (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 12))
                       - (int)v11
                       - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 4)))
                      / 2;
      HIDWORD(v12[1]) = (_DWORD)v11 + HIDWORD(v12[0]);
      if ( *((_DWORD *)this + 10) == 2 || *((_DWORD *)this + 10) == 3 )
        v5 = 1;
      LOWORD(v11) = v5 != 0 ? -6289 : -6268;
      GDIHelpers::RenderCenteredGlyph(a2, *((HDC *)this + 8), v11, v7, v9, (unsigned int)v12, v12[0]);
    }
  }
}
