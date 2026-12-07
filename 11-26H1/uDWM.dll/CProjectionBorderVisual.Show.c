/*
 * XREFs of ?Show@CProjectionBorderVisual@@QEAAX_N@Z
 * Callers:
 *     ?Show@CProjectionBorderVisualShim@@QEAAX_N@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CProjectionBorderVisual::Show(CProjectionBorderVisual *this, char a2)
{
  int *v2; // rax
  CVisual *v3; // r8
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 216) != a2 )
  {
    *((_BYTE *)this + 216) = a2;
    v2 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v4);
    CVisual::SetDirtyFlags(v3, *v2);
  }
}
