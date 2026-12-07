/*
 * XREFs of ??_ECBorderSprite@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBorderSprite@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CBorderSprite *__fastcall CBorderSprite::`vector deleting destructor'(CBorderSprite *this, char a2)
{
  CBorderSprite::~CBorderSprite(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0xE0);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
