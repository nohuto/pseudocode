/*
 * XREFs of ??_GCSpriteVisualProxy@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSpriteVisualProxy@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CSpriteVisualProxy *__fastcall CSpriteVisualProxy::`scalar deleting destructor'(CSpriteVisualProxy *this, char a2)
{
  CSpriteVisualProxy::~CSpriteVisualProxy(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x30);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
