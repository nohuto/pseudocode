/*
 * XREFs of ?OnRepresentationTypeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 * Callers:
 *     ?OnRepresentationTypeUpdated@CThumbnailVisual@@QEAAXXZ
 * Callees:
 *     ?OnRepresentationTypeUpdated@CImmersiveWindowIconic@@QEAAJH@Z
 */

void __fastcall CSecondaryWindowRepresentation::OnRepresentationTypeUpdated(CSecondaryWindowRepresentation *this)
{
  if ( *((_QWORD *)this + 26) )
  {
    CImmersiveWindowIconic::OnRepresentationTypeUpdated(*((CImmersiveWindowIconic **)this + 26), *((_DWORD *)this + 41));
  }
}
