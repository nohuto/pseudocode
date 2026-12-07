/*
 * XREFs of ??_GCProjectionBorderVisual@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProjectionBorderVisual@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CBaseObject **__fastcall CProjectionBorderVisual::`scalar deleting destructor'(CBaseObject **this, char a2)
{
  CProjectionBorderVisual::~CProjectionBorderVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(
        (CIconicAnimatedVisual *)this,
        (const struct CSecondaryWindowRepresentation *)0xE0);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
