/*
 * XREFs of ?SetScalingFactor@CDWriteText@@UEAAXN@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CDWriteText::SetScalingFactor(CDWriteText *this, double a2)
{
  int *v2; // rax
  CVisual *v3; // r8
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((double *)this + 34) != a2 )
  {
    *((double *)this + 34) = a2;
    v2 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v4);
    CVisual::SetDirtyFlags(v3, *v2);
  }
}
