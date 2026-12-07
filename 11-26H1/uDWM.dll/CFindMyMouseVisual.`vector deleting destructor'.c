/*
 * XREFs of ??_ECFindMyMouseVisual@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFindMyMouseVisual@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CFindMyMouseVisual *__fastcall CFindMyMouseVisual::`vector deleting destructor'(CFindMyMouseVisual *this, char a2)
{
  CFindMyMouseVisual::~CFindMyMouseVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x120);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
