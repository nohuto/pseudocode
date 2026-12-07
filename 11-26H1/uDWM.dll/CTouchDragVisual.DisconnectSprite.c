/*
 * XREFs of ?DisconnectSprite@CTouchDragVisual@@AEAAJAEBUTrailPoint@1@@Z
 * Callers:
 *     ?ValidateVisual@CTouchDragVisual@@UEAAJXZ
 * Callees:
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 */

__int64 __fastcall CTouchDragVisual::DisconnectSprite(CTouchDragVisual *this, CVisual **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*a2 )
  {
    return 0LL;
  }
  CVisual::SetOpacity(*a2, 0.0);
  v3 = CVisual::RemoveSelfFromParent((CContainerVisual **)*a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    370LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\touchdragvisual.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
