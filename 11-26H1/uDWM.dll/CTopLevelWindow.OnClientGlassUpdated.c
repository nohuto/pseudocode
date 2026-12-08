/*
 * XREFs of ?OnClientGlassUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?OnClientGlassChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CTopLevelWindow::OnClientGlassUpdated(CTopLevelWindow *this)
{
  int *v1; // rax
  CVisual *v2; // r8
  struct tagPOINT v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v3);
  CVisual::SetDirtyFlags(v2, *v1);
}
