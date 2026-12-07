/*
 * XREFs of ??_GCColorPrimitive@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CColorPrimitive@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CColorPrimitive *__fastcall CColorPrimitive::`scalar deleting destructor'(CColorPrimitive *this, char a2)
{
  CColorPrimitive::~CColorPrimitive(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x48);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
