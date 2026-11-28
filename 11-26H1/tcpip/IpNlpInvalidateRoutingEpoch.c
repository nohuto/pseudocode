/*
 * XREFs of IpNlpInvalidateRoutingEpoch @ 0x14018FBB0
 * Callers:
 *     <none>
 * Callees:
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 */

void __fastcall IpNlpInvalidateRoutingEpoch(__int64 a1, __int64 a2, int a3)
{
  IppInvalidateDestinationCache(a1, a2, a3);
}
