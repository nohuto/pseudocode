/*
 * XREFs of ??_ECPrimitiveGroupVisual@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPrimitiveGroupVisual@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CPrimitiveGroupVisual *__fastcall CPrimitiveGroupVisual::`vector deleting destructor'(
        CPrimitiveGroupVisual *this,
        char a2)
{
  CPrimitiveGroupVisual::~CPrimitiveGroupVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x108);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
