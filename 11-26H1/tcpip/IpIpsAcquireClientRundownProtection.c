/*
 * XREFs of IpIpsAcquireClientRundownProtection @ 0x14001B244
 * Callers:
 *     IpIpsProviderReferenceNextHop @ 0x14001AEA0 (IpIpsProviderReferenceNextHop.c)
 *     IpIpsProviderClonePacket @ 0x14001AF40 (IpIpsProviderClonePacket.c)
 *     IppInsertIpsClientToServiceChain @ 0x1400D0214 (IppInsertIpsClientToServiceChain.c)
 *     IpIpsProviderSetInterfaceContext @ 0x140119E80 (IpIpsProviderSetInterfaceContext.c)
 *     IpIpsProviderFindNextHop @ 0x140126DC0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     <none>
 */

char __fastcall IpIpsAcquireClientRundownProtection(__int64 a1)
{
  char v1; // bl

  if ( !a1 )
    return 0;
  v1 = 1;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
    return 0;
  return v1;
}
