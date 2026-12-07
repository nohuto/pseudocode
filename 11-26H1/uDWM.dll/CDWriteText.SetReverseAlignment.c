/*
 * XREFs of ?SetReverseAlignment@CDWriteText@@UEAAX_N@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CDWriteText@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CDWriteText::SetReverseAlignment(CDWriteText *this, char a2)
{
  int *v2; // rax
  CVisual *v3; // r8
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 281) != a2 )
  {
    *((_BYTE *)this + 281) = a2;
    v2 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v4);
    CVisual::SetDirtyFlags(v3, *v2);
  }
}
