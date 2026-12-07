/*
 * XREFs of ??_GCImage@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CButtonGlyph@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CBaseObject **__fastcall CImage::`scalar deleting destructor'(CBaseObject **this, char a2)
{
  CButtonGlyph::~CButtonGlyph(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(
        (CIconicAnimatedVisual *)this,
        (const struct CSecondaryWindowRepresentation *)0xF0);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
