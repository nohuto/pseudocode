/*
 * XREFs of ?OnTitleUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?OnTitleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?TextChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0N@$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CTopLevelWindow::OnTitleUpdated(CTopLevelWindow *this)
{
  int *v1; // rax
  CVisual *v2; // r8
  struct tagPOINT v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0N__00__YA_AVDirtyFlags__XZ(&v3);
  CVisual::SetDirtyFlags(v2, *v1);
}
