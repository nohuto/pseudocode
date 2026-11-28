/*
 * XREFs of IPsecDeleteInboundSaHashTableVisitor @ 0x1C0202FB0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeleteInboundSa @ 0x1C01FDACC (IPSecDeleteInboundSa.c)
 *     IPSecGetSaFromSpiHashEntry @ 0x1C01FE558 (IPSecGetSaFromSpiHashEntry.c)
 */

__int64 __fastcall IPsecDeleteInboundSaHashTableVisitor(__int64 a1)
{
  __int64 SaFromSpiHashEntry; // [rsp+38h] [rbp+10h] BYREF

  SaFromSpiHashEntry = IPSecGetSaFromSpiHashEntry(a1);
  return IPSecDeleteInboundSa(&SaFromSpiHashEntry);
}
