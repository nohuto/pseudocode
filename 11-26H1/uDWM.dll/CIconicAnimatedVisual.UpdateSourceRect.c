/*
 * XREFs of ?UpdateSourceRect@CIconicAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 * Callees:
 *     ?GetIconicHeight@CSecondaryWindowRepresentation@@QEAAHXZ
 *     ?GetIconicWidth@CSecondaryWindowRepresentation@@QEAAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewbox@CVisualBrush@@QEAAJAEBUtagRECT@@@Z
 */

__int64 __fastcall CIconicAnimatedVisual::UpdateSourceRect(CSecondaryWindowRepresentation **this)
{
  CSecondaryWindowRepresentation *v1; // rcx
  __int64 v2; // r8
  int v3; // eax
  unsigned int v4; // ebx
  struct tagRECT v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)&v6.left = 0LL;
  v6.right = CSecondaryWindowRepresentation::GetIconicWidth(this[27]);
  v6.bottom = CSecondaryWindowRepresentation::GetIconicHeight(v1);
  v3 = CVisualBrush::SetViewbox((CVisualBrush *)(v2 + 232), &v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    107LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\iconicanimatedvisual.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
