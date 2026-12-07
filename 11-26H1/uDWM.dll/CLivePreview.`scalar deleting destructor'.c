/*
 * XREFs of ??_GCLivePreview@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLivePreview@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CLivePreview *__fastcall CLivePreview::`scalar deleting destructor'(CLivePreview *this, char a2)
{
  CLivePreview::~CLivePreview(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x1B8);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
