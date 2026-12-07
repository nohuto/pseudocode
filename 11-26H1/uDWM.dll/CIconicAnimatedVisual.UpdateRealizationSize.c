/*
 * XREFs of ?UpdateRealizationSize@CIconicAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 * Callees:
 *     ?GetIconicHeight@CSecondaryWindowRepresentation@@QEAAHXZ
 *     ?GetIconicWidth@CSecondaryWindowRepresentation@@QEAAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRealizationSize@CVisualBrush@@QEAAJAEBUtagSIZE@@@Z
 */

__int64 __fastcall CIconicAnimatedVisual::UpdateRealizationSize(CSecondaryWindowRepresentation **this)
{
  CSecondaryWindowRepresentation *v1; // rcx
  __int64 v2; // r8
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagSIZE v7; // [rsp+30h] [rbp+8h] BYREF

  v7.cx = CSecondaryWindowRepresentation::GetIconicWidth(this[27]);
  v7.cy = CSecondaryWindowRepresentation::GetIconicHeight(v1);
  v3 = CVisualBrush::SetRealizationSize((CVisualBrush *)(v2 + 232), &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    120LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\iconicanimatedvisual.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
