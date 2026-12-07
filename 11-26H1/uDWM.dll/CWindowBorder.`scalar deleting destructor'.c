/*
 * XREFs of ??_GCWindowBorder@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowBorder@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CBaseObject **__fastcall CWindowBorder::`scalar deleting destructor'(CBaseObject **this, char a2)
{
  CWindowBorder::~CWindowBorder(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(
        (CIconicAnimatedVisual *)this,
        (const struct CSecondaryWindowRepresentation *)0x118);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
