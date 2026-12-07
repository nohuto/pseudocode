/*
 * XREFs of ?_RecursivelyRenderOwnedWindows@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 * Callees:
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_RecursivelyRenderOwnedWindows_::_5_::_lambda_1___
 */

void __fastcall CTransitionVisualController::_RecursivelyRenderOwnedWindows(
        CTransitionVisualController *this,
        struct CWindowData *a2)
{
  CContainerVisual *v2; // rcx
  CTransitionVisualController *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  v2 = (CContainerVisual *)*((_QWORD *)a2 + 55);
  if ( v2 )
  {
    CContainerVisual::RenderRecursive(v2);
    LOBYTE(v4) = 0;
    CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_RecursivelyRenderOwnedWindows_::_5_::_lambda_1___(
      (__int64)a2,
      (__int64)&v4,
      1);
  }
}
