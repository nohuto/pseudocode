/*
 * XREFs of ?UpdateAlpha@CSecondaryWindowRepresentation@@AEAAJXZ
 * Callers:
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callees:
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 */

__int64 __fastcall CSecondaryWindowRepresentation::UpdateAlpha(CSecondaryWindowRepresentation *this)
{
  CVisual *v3; // rcx

  if ( (*((_BYTE *)this + 40) & 1) != 0 )
  {
    v3 = (CVisual *)*((_QWORD *)this + 6);
    if ( v3 )
    {
      CVisual::SetOpacity(v3, *((double *)this + 23));
      CVisual::SetOpacity(*((CVisual **)this + 7), *((double *)this + 24));
    }
  }
  return 0LL;
}
