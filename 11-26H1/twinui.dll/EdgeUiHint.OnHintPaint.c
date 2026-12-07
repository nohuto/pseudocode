/*
 * XREFs of ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z
 * Callees:
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z
 *     __security_check_cookie
 */

void __fastcall EdgeUiHint::OnHintPaint(EdgeUiHint *this, HDC a2)
{
  HWND v4; // rcx
  char v5; // bl
  COLORREF v6; // edi
  const struct tagRECT *v7; // r8
  COLORREF v8; // r9d
  int v9; // ecx
  const struct tagRECT *v10; // r8
  struct Geometry::CRect *v11[2]; // [rsp+30h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF

  v4 = (HWND)*((_QWORD *)this + 6);
  Rect = 0LL;
  v5 = 0;
  if ( GetClientRect(v4, &Rect) )
  {
    v6 = CImmersiveColor::GetColor(4u) & 0xFFFFFF;
    GDIHelpers::FillRectARGB(a2, &Rect, v7, v6);
    if ( *((_QWORD *)this + 8) )
    {
      v8 = CImmersiveColor::GetColor(0x157u) & 0xFFFFFF;
      v9 = 16 * *((_DWORD *)this + 18);
      *(tagRECT *)v11 = Rect;
      v10 = (const struct tagRECT *)(unsigned int)(int)(float)((float)v9 / 100.0);
      HIDWORD(v11[0]) = (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 12))
                       - (int)v10
                       - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 4)))
                      / 2;
      HIDWORD(v11[1]) = (_DWORD)v10 + HIDWORD(v11[0]);
      if ( *((_DWORD *)this + 10) == 2 || *((_DWORD *)this + 10) == 3 )
      {
        v5 = 1;
      }
      LOWORD(v10) = v5 != 0 ? -6289 : -6268;
      GDIHelpers::RenderCenteredGlyph(a2, *((HDC *)this + 8), v10, v6, v8, (const RECT *)v11);
    }
  }
}
