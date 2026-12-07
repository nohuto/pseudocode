/*
 * XREFs of ?SetSharedVisualBrush@CAnimatedTransitionVisual@@QEAAXAEBVCVisualBrush@@@Z
 * Callers:
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 * Callees:
 *     ??4CVisualBrush@@QEAAAEAV0@AEBV0@@Z
 */

void __fastcall CAnimatedTransitionVisual::SetSharedVisualBrush(
        CAnimatedTransitionVisual *this,
        const struct CVisualBrush *a2)
{
  CVisualBrush::operator=((__int64 *)this + 65, (__int64 *)a2);
}
