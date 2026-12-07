/*
 * XREFs of ??_ECLivePreviewTimeline@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLivePreviewTimeline@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CLivePreviewTimeline *__fastcall CLivePreviewTimeline::`vector deleting destructor'(
        CLivePreviewTimeline *this,
        char a2)
{
  CLivePreviewTimeline::~CLivePreviewTimeline(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x88);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
