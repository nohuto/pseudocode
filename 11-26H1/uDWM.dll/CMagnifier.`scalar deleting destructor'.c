/*
 * XREFs of ??_GCMagnifier@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifier@@EEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CMagnifier *__fastcall CMagnifier::`scalar deleting destructor'(CMagnifier *this, char a2)
{
  CMagnifier::~CMagnifier(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x170);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
