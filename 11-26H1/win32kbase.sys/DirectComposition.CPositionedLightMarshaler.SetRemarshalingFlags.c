/*
 * XREFs of ?SetRemarshalingFlags@CPositionedLightMarshaler@DirectComposition@@UEAA_NXZ
 * Callers:
 *     ?SetRemarshalingFlags@CDistantLightMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CPointLightMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CSpotLightMarshaler@DirectComposition@@UEAA_NXZ
 * Callees:
 *     ?SetRemarshalingFlags@CLightMarshaler@DirectComposition@@UEAA_NXZ
 */

char __fastcall DirectComposition::CPositionedLightMarshaler::SetRemarshalingFlags(
        DirectComposition::CPositionedLightMarshaler *this)
{
  char v1; // di
  _DWORD *v2; // rbx

  v1 = 0;
  v2 = (_DWORD *)((char *)this + 16);
  if ( *((_QWORD *)this + 14) )
  {
    *v2 |= 0x80u;
  }
  if ( DirectComposition::CLightMarshaler::SetRemarshalingFlags(this) || (*v2 & 0x80u) != 0 )
  {
    return 1;
  }
  return v1;
}
