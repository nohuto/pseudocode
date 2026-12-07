/*
 * XREFs of ??_ECDisplayAnimatedVisual@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayAnimatedVisual@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CDisplayAnimatedVisual *__fastcall CDisplayAnimatedVisual::`vector deleting destructor'(
        CDisplayAnimatedVisual *this,
        char a2)
{
  CDisplayAnimatedVisual::~CDisplayAnimatedVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x168);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
