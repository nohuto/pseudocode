/*
 * XREFs of ??_ECAnimatedTransitionVisual@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECAnimatedTransitionVisual@@O7EAAPEAXI@Z
 * Callees:
 *     ??1CAnimatedTransitionVisual@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CAnimatedTransitionVisual *__fastcall CAnimatedTransitionVisual::`vector deleting destructor'(
        CAnimatedTransitionVisual *this,
        const struct std::nothrow_t *a2)
{
  char v2; // di

  v2 = (char)a2;
  CAnimatedTransitionVisual::~CAnimatedTransitionVisual(this, a2);
  if ( (v2 & 1) != 0 )
  {
    if ( (v2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x3D0);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
