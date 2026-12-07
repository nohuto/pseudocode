/*
 * XREFs of ?Initialize@CIconicSprite@@MEAAJXZ
 * Callers:
 *     ?Create@CIconicSprite@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CIconicSprite::Initialize(CIconicSprite *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CSpriteVisual::Initialize(this);
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    20LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowiconic.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
