/*
 * XREFs of ?ValidateVisual@CWindowBorder@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?CreateAndAttachBorderBrush@CWindowBorder@@AEAAJPEAVCBorderSprite@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 */

__int64 __fastcall CWindowBorder::ValidateVisual(struct CBorderSprite **this)
{
  int v2; // edi
  __int64 v4; // rdx
  struct CBorderSprite *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = CVisual::ValidateVisual((CVisual *)this);
  if ( v2 < 0 )
  {
    v4 = 35LL;
  }
  else
  {
    if ( (*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v7) & (_DWORD)this[4]) == 0 )
    {
      return 0LL;
    }
    v5 = this[26];
    if ( !v5 || (v2 = CWindowBorder::CreateAndAttachBorderBrush((CWindowBorder *)this, v5), v2 >= 0) )
    {
      *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v7);
      return 0LL;
    }
    v4 = 41LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
