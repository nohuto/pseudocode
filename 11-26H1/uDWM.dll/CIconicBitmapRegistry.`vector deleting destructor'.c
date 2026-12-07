/*
 * XREFs of ??_ECIconicBitmapRegistry@@UEAAPEAXI@Z
 * Callers:
 *     ??1CDesktopManager@@EEAA@XZ
 * Callees:
 *     ??1CIconicBitmapRegistry@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CIconicBitmapRegistry *__fastcall CIconicBitmapRegistry::`vector deleting destructor'(
        CIconicBitmapRegistry *this,
        char a2)
{
  CIconicBitmapRegistry::~CIconicBitmapRegistry(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x70);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
