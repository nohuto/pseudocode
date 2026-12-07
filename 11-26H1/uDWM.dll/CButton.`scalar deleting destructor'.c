/*
 * XREFs of ??_GCButton@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CButton@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CBaseObject **__fastcall CButton::`scalar deleting destructor'(CBaseObject **this, char a2)
{
  CButton::~CButton(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(
        (CIconicAnimatedVisual *)this,
        (const struct CSecondaryWindowRepresentation *)0x130);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
