/*
 * XREFs of ?SetCaptionRect@CLegacyNonClientBackground@@QEAAJAEBUtagRECT@@@Z
 * Callers:
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?EnsureCaptionSprite@CLegacyNonClientBackground@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 */

__int64 __fastcall CLegacyNonClientBackground::SetCaptionRect(CRectangleVisual **this, const struct tagRECT *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CLegacyNonClientBackground::EnsureCaptionSprite((CLegacyNonClientBackground *)this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      23LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
    CRectangleVisual::SetRect(this[24], a2);
    return 0LL;
  }
}
