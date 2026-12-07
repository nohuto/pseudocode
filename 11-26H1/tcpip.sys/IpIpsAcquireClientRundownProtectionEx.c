/*
 * XREFs of IpIpsAcquireClientRundownProtectionEx
 * Callers:
 *     IpIpsProviderPendPackets
 * Callees:
 *     <none>
 */

bool __fastcall IpIpsAcquireClientRundownProtectionEx(__int64 a1, ULONG a2)
{
  return a1 && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), a2);
}
