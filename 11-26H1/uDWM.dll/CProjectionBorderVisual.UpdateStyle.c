/*
 * XREFs of ?UpdateStyle@CProjectionBorderVisual@@QEAAXXZ
 * Callers:
 *     ?OnAccentStateUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnGraphicsDeviceLost@CWindowBorder@@UEAAXXZ
 *     ?SetBorderDpi@CWindowBorder@@QEAAJH@Z
 *     ?UpdateStyle@CProjectionBorderVisualShim@@QEAAXXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CProjectionBorderVisual::UpdateStyle(CProjectionBorderVisual *this)
{
  int *v1; // rax
  CVisual *v2; // r8
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v3);
  CVisual::SetDirtyFlags(v2, *v1);
}
