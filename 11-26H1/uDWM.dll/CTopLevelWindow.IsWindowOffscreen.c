/*
 * XREFs of ?IsWindowOffscreen@CTopLevelWindow@@QEAA_NXZ
 * Callers:
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 *     ?ShouldExcludeFromFilteredCaptures@CWindowData@@QEBA_NXZ
 *     ?ToggleAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CTopLevelWindow::IsWindowOffscreen(CTopLevelWindow *this)
{
  return *((_BYTE *)this + 185) & 1;
}
