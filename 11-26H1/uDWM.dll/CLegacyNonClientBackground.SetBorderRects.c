/*
 * XREFs of ?SetBorderRects@CLegacyNonClientBackground@@QEAAJAEBUtagRECT@@0@Z
 * Callers:
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?EnsureBorderSprite@CLegacyNonClientBackground@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CLegacyNonClientBackground::SetBorderRects(
        struct tagRECT *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  this[15] = *a2;
  this[16] = *a3;
  v3 = CLegacyNonClientBackground::EnsureBorderSprite((CNineGridVisual **)this);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    37LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
