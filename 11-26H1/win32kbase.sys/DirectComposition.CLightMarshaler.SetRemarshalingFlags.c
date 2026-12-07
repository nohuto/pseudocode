/*
 * XREFs of ?SetRemarshalingFlags@CLightMarshaler@DirectComposition@@UEAA_NXZ
 * Callers:
 *     ?SetRemarshalingFlags@CAmbientLightMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CPositionedLightMarshaler@DirectComposition@@UEAA_NXZ
 * Callees:
 *     <none>
 */

char __fastcall DirectComposition::CLightMarshaler::SetRemarshalingFlags(DirectComposition::CLightMarshaler *this)
{
  int v2; // eax
  char v3; // cl

  if ( *((_BYTE *)this + 56) != 1 )
  {
    *((_DWORD *)this + 4) |= 0x40u;
  }
  v2 = *((_DWORD *)this + 4);
  v3 = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  if ( (v2 & 0x40) != 0 || *((_QWORD *)this + 9) || *((_QWORD *)this + 12) )
  {
    return 1;
  }
  return v3;
}
