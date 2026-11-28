/*
 * XREFs of IPSecGetSaFromSpiHashEntry @ 0x1C01FE558
 * Callers:
 *     IPSecLookupInboundSaBySPI @ 0x1C0202720 (IPSecLookupInboundSaBySPI.c)
 *     IPSecSASPILookupComparisonCallback @ 0x1C0202CA0 (IPSecSASPILookupComparisonCallback.c)
 *     IPsecDeleteInboundSaHashTableVisitor @ 0x1C0202FB0 (IPsecDeleteInboundSaHashTableVisitor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromSpiHashEntry(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    return a1 - 88;
  return result;
}
