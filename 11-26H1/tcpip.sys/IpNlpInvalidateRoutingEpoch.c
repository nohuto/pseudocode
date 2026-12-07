/*
 * XREFs of IpNlpInvalidateRoutingEpoch
 * Callers:
 *     <none>
 * Callees:
 *     IppInvalidateDestinationCache
 */

void __fastcall IpNlpInvalidateRoutingEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  IppInvalidateDestinationCache(a1, a2, a3);
}
