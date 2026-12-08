/*
 * XREFs of ?OnContentBoundsUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?OnContentBoundsChange@CWindowList@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BH@$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CTopLevelWindow::OnContentBoundsUpdated(CTopLevelWindow *this)
{
  int *v1; // rax
  CVisual *v2; // r8
  struct tagRECT v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BH__00__YA_AVDirtyFlags__XZ(&v3);
  CVisual::SetDirtyFlags(v2, *v1);
}
