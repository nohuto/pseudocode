/*
 * XREFs of ?SetStagingVisual@CAnimationComponent@@QEAAXPEAVCVisual@@@Z
 * Callers:
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?GetSurfaceFromExistingAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@PEBUtagRECT@@_NPEAVCVisualBrush@@PEA_NPEAUD2D_POINT_3F@@@Z
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 */

void __fastcall CAnimationComponent::SetStagingVisual(CAnimationComponent *this, struct CVisual *a2)
{
  *((_QWORD *)this + 4) = a2;
  if ( a2 )
  {
    CBaseObject::AddRef(a2);
  }
}
