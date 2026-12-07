/*
 * XREFs of ?Initialize@CButtonVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 */

__int64 __fastcall CButtonVisual::Initialize(CButtonVisual *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CSpriteVisual::Initialize(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      415LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  else
  {
    CVisual::SetInsetFromParent(this, &stru_1801039A8);
    result = 0LL;
    *((_DWORD *)this + 30) = -1;
  }
  return result;
}
