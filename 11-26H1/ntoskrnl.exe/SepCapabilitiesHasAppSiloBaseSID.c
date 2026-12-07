/*
 * XREFs of SepCapabilitiesHasAppSiloBaseSID
 * Callers:
 *     NtCreateLowBoxToken
 *     SepCreateAppContainerToken
 * Callees:
 *     RtlEqualSid
 */

char __fastcall SepCapabilitiesHasAppSiloBaseSID(unsigned int a1, __int64 a2)
{
  unsigned int i; // ebx

  for ( i = 0; ; ++i )
  {
    if ( i >= a1 )
    {
      return 0;
    }
    if ( RtlEqualSid(SeAppSiloSid, *(PSID *)(a2 + 16LL * i)) )
    {
      break;
    }
  }
  return 1;
}
