/*
 * XREFs of ?_MoveWindowOffscreen@CTransitionVisualController@@KAXPEAVCTopLevelWindow@@_N@Z
 * Callers:
 *     ?_CleanupHighZOrderClone@CTransitionVisualController@@IEAAXAEAUTlwPair@1@@Z
 *     ?_MoveOwnedWindowTreeOffscreen@CTransitionVisualController@@KAXPEAVCWindowData@@@Z
 *     ?_RestoreWindowVisual@CTransitionVisualController@@IEAAJPEAVCWindowData@@@Z
 *     ?_StageCloneRelative@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@_NPEAVCVisual@@22PEA_N@Z
 *     ?_StageCloneWithOwnedWindows@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@HW4StagedBackgroundPolicy@1@@Z
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateNullAnimationComponentWithWindow@CTransitionVisualController@@QEAAJPEAVCWindowData@@HPEAVCStoryboard@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_MoveOwnedWindowTreeOffscreen_::_2_::_lambda_1___
 * Callees:
 *     ?Cloak@CThumbnailData@@QEAAJ_N@Z
 *     ?GetWindowData@CTopLevelWindow@@QEBAPEAVCWindowData@@XZ
 *     ?SetWindowOffscreen@CTopLevelWindow@@QEAAX_N@Z
 */

void __fastcall CTransitionVisualController::_MoveWindowOffscreen(struct CTopLevelWindow *this, char a2)
{
  struct CWindowData *WindowData; // rax
  unsigned int v5; // ebx
  struct CWindowData *v6; // rdi

  CTopLevelWindow::SetWindowOffscreen(this, a2);
  WindowData = CTopLevelWindow::GetWindowData(this);
  v5 = 0;
  v6 = WindowData;
  if ( WindowData && (!a2 || (*((_DWORD *)WindowData + 186) & 0x8000000) != 0) )
  {
    if ( *((_DWORD *)WindowData + 148) )
    {
      do
      {
        CThumbnailData::Cloak(*(CThumbnailData **)(*((_QWORD *)v6 + 71) + 8LL * v5++), a2);
      }
      while ( v5 < *((_DWORD *)v6 + 148) );
    }
  }
}
