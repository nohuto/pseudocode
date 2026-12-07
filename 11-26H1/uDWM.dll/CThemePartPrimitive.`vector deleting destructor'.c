/*
 * XREFs of ??_ECThemePartPrimitive@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNineGridImagePrimitive@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CBaseObject **__fastcall CThemePartPrimitive::`vector deleting destructor'(CBaseObject **this, char a2)
{
  CNineGridImagePrimitive::~CNineGridImagePrimitive(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(
        (CIconicAnimatedVisual *)this,
        (const struct CSecondaryWindowRepresentation *)0x50);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
