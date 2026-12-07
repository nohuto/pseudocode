/*
 * XREFs of ?SetRemarshalingFlags@CSuperWetInkVisualMarshaler@DirectComposition@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRemarshalingFlags@CVisualMarshaler@DirectComposition@@MEAA_NXZ
 */

char __fastcall DirectComposition::CSuperWetInkVisualMarshaler::SetRemarshalingFlags(
        DirectComposition::CSuperWetInkVisualMarshaler *this)
{
  char v1; // di
  _DWORD *v2; // rbx

  v1 = 0;
  v2 = (_DWORD *)((char *)this + 336);
  if ( *((_QWORD *)this + 43) )
  {
    *v2 |= 1u;
  }
  if ( DirectComposition::CVisualMarshaler::SetRemarshalingFlags(this) || (*v2 & 1) != 0 )
  {
    return 1;
  }
  return v1;
}
