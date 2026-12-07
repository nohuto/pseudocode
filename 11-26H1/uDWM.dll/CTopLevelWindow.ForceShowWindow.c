/*
 * XREFs of ?ForceShowWindow@CTopLevelWindow@@QEAAX_N@Z
 * Callers:
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CTopLevelWindow::ForceShowWindow(CTopLevelWindow *this, char a2)
{
  *((_BYTE *)this + 184) &= ~0x80u;
  *((_BYTE *)this + 184) |= a2 << 7;
}
