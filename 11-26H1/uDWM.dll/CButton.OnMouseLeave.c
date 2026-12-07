/*
 * XREFs of ?OnMouseLeave@CButton@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CButton::OnMouseLeave(CButton *this)
{
  int *v1; // rax
  CVisual *v2; // r8
  int v3; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 184) &= 0xF1u;
  v1 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v3);
  CVisual::SetDirtyFlags(v2, *v1);
}
