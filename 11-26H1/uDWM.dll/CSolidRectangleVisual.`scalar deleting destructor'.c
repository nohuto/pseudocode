/*
 * XREFs of ??_GCSolidRectangleVisual@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRectangleVisual@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CBaseObject **__fastcall CSolidRectangleVisual::`scalar deleting destructor'(CBaseObject **this, char a2)
{
  CRectangleVisual::~CRectangleVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(
        (CIconicAnimatedVisual *)this,
        (const struct CSecondaryWindowRepresentation *)0xD0);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
