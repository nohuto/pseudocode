/*
 * XREFs of IPSecSALarvalLookupComparisonCallback @ 0x1C0202C10
 * Callers:
 *     <none>
 * Callees:
 *     IPSecGetSAFromLarvalHashEntry @ 0x1C01FE52C (IPSecGetSAFromLarvalHashEntry.c)
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallback(__int64 a1)
{
  __int64 SAFromLarvalHashEntry; // rax
  _DWORD *v2; // rdx

  SAFromLarvalHashEntry = IPSecGetSAFromLarvalHashEntry(a1);
  if ( *v2 != *(_DWORD *)(SAFromLarvalHashEntry + 120)
    || (v2[47] & 8) != 0 && (*(_DWORD *)(SAFromLarvalHashEntry + 464) & 0x20000) == 0 )
  {
    return 0LL;
  }
  if ( *v2 == 4 )
    return IPSecSALarvalLookupComparisonCallbackV4();
  return IPSecSALarvalLookupComparisonCallbackV6();
}
