/*
 * XREFs of SepIsAppSiloCapability
 * Callers:
 *     NtCreateLowBoxToken
 *     SepCreateAppContainerToken
 * Callees:
 *     RtlIdentifierAuthoritySid
 */

char __fastcall SepIsAppSiloCapability(_BYTE *a1)
{
  PSID v1; // r8
  PSID_IDENTIFIER_AUTHORITY v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int v5; // r10d
  __int64 v6; // r11
  __int64 v7; // rdx

  if ( *a1 != *(_BYTE *)SeAppSiloSid || a1[1] <= *((_BYTE *)SeAppSiloSid + 1) )
  {
    return 0;
  }
  RtlIdentifierAuthoritySid(SeAppSiloSid);
  v2 = RtlIdentifierAuthoritySid(v1);
  v7 = (unsigned int)(*(_DWORD *)v2->Value - *(_DWORD *)v6);
  if ( *(_DWORD *)v2->Value == *(_DWORD *)v6 )
  {
    v7 = *(unsigned __int16 *)&v2->Value[4] - (unsigned int)*(unsigned __int16 *)(v6 + 4);
  }
  if ( (_DWORD)v7 )
  {
    return 0;
  }
  while ( (unsigned int)v7 < v5 )
  {
    if ( *(_DWORD *)(v3 + 4 * v7 + 8) != *(_DWORD *)(v4 + 4 * v7 + 8) )
    {
      return 0;
    }
    v7 = (unsigned int)(v7 + 1);
  }
  return 1;
}
