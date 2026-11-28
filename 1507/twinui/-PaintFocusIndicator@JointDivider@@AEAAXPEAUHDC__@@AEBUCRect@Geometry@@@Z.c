/*
 * XREFs of ?PaintFocusIndicator@JointDivider@@AEAAXPEAUHDC__@@AEBUCRect@Geometry@@@Z @ 0x1804C5F3C
 * Callers:
 *     ?HandlePaint@JointDivider@@AEAAXPEAUHDC__@@@Z @ 0x1804C5D3C (-HandlePaint@JointDivider@@AEAAXPEAUHDC__@@@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x18024B110 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 */

void __fastcall JointDivider::PaintFocusIndicator(JointDivider *this, HDC a2, const struct Geometry::CRect *a3)
{
  int v3; // r11d
  int v6; // r9d
  int v7; // r8d
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  LONG v10; // eax
  int Color; // eax
  const struct tagRECT *v12; // r8
  RECT rcSrc; // [rsp+30h] [rbp-28h] BYREF

  v3 = *((_DWORD *)this + 12);
  if ( v3 )
  {
    v6 = *((_DWORD *)this + 18);
    v7 = v6 * *((_DWORD *)this + 22) / 100;
    v8 = (int)((unsigned __int64)(4123168605LL * v6) >> 32) >> 5;
    v9 = (v8 >> 31) + v8;
    rcSrc.top = *((_DWORD *)a3 + 1) + (*((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1)) / 2 - v7 / 2;
    rcSrc.bottom = rcSrc.top + v7;
    if ( v3 == 1 )
      v10 = *(_DWORD *)a3 + 1;
    else
      v10 = *((_DWORD *)a3 + 2) - v9 - 1;
    rcSrc.left = v10;
    rcSrc.right = v9 + v10;
    Color = CImmersiveColor::GetColor(3u);
    GDIHelpers::FillRectARGB(a2, &rcSrc, v12, Color);
  }
}
