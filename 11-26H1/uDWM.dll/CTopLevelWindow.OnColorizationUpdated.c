/*
 * XREFs of ?OnColorizationUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 *     ?OnColorizationUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnSettingsUpdated@CTopLevelWindow@@QEAAXK@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BB@$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CTopLevelWindow::OnColorizationUpdated(CTopLevelWindow *this)
{
  int *v1; // rax
  CVisual *v2; // r8
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BB__00__YA_AVDirtyFlags__XZ(&v3);
  CVisual::SetDirtyFlags(v2, *v1);
}
