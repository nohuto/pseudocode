/*
 * XREFs of ?HandlePaint@AppBarInvoker@@AEAAXPEAUHDC__@@@Z @ 0x18024B5F0
 * Callers:
 *     ?v_WndProc@AppBarInvoker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18024BF40 (-v_WndProc@AppBarInvoker@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x18024B110 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x18024B93C (-RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall AppBarInvoker::HandlePaint(HWND *this, HDC a2)
{
  __int64 Color; // rax
  unsigned __int16 v5; // bx
  const struct tagRECT *v6; // r8
  __int64 v7; // rax
  int v8; // edx
  int v9; // r8d
  HDC v10; // rdx
  struct Geometry::CRect *v11[2]; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  GetClientRect(this[6], &Rect);
  Color = CImmersiveColor::GetColor(4u);
  v5 = Color;
  GDIHelpers::FillRectARGB(a2, &Rect, v6, Color & 0xFFFFFF);
  if ( this[11] )
  {
    v7 = CImmersiveColor::GetColor(0x150u);
    v8 = (unsigned __int64)(21990232560LL * *((_DWORD *)this + 24)) >> 32;
    *(tagRECT *)v11 = Rect;
    v9 = ((unsigned int)v8 >> 31) + (v8 >> 5);
    v10 = (HDC)this[11];
    HIDWORD(v11[0]) = (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 12))
                     - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 4))
                     - v9)
                    / 2;
    HIDWORD(v11[1]) = v9 + HIDWORD(v11[0]);
    GDIHelpers::RenderCenteredGlyph(a2, v10, (HFONT)0xE76F, v5, v7 & 0xFFFFFF, (unsigned int)v11, v11[0]);
  }
}
