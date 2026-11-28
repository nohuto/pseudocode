/*
 * XREFs of IPSecGetSAFromLarvalHashEntry @ 0x1C01FE52C
 * Callers:
 *     IPSecArbitrateBestMatch @ 0x1C0202334 (IPSecArbitrateBestMatch.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0202418 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecSALarvalLookupComparisonCallback @ 0x1C0202C10 (IPSecSALarvalLookupComparisonCallback.c)
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C0209F1C (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C020A324 (IPSecSALarvalLookupComparisonCallbackV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSAFromLarvalHashEntry(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    return a1 - 64;
  return result;
}
