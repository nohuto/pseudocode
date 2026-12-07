/*
 * XREFs of ?ValidateVisualPostSubgraph@CVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@07$00@@YA?AVDirtyFlags@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateHidden@CVisual@@AEAAJXZ
 */

__int64 __fastcall CVisual::ValidateVisualPostSubgraph(CVisual *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int updated; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( (*___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__07_00__YA_AVDirtyFlags__XZ(&v8) & *((_DWORD *)this + 8)) == 0 )
  {
    return 0LL;
  }
  updated = CVisual::UpdateHidden((CVisualProxy **)this, v2, v3);
  v6 = updated;
  if ( updated >= 0 )
  {
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__07_00__YA_AVDirtyFlags__XZ(&v8);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    170LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
    (const char *)(unsigned int)updated);
  return v6;
}
