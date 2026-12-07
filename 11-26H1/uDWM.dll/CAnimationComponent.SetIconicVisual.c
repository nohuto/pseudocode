/*
 * XREFs of ?SetIconicVisual@CAnimationComponent@@QEAAXPEAVCIconicAnimatedVisual@@@Z
 * Callers:
 *     ?GetIconicThumbnailRepresentation@CTransitionVisualController@@QEAAJPEAVCWindowData@@PEAVCAnimationComponent@@PEBUtagRECT@@U?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAPEAVCVisual@@@Z
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 */

void __fastcall CAnimationComponent::SetIconicVisual(CAnimationComponent *this, struct CIconicAnimatedVisual *a2)
{
  *((_QWORD *)this + 19) = a2;
  if ( a2 )
  {
    CBaseObject::AddRef(a2);
  }
}
