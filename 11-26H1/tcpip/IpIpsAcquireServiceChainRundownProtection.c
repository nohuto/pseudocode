/*
 * XREFs of IpIpsAcquireServiceChainRundownProtection @ 0x140023690
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x140023520 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     IppInjectIpsPackets @ 0x1400F2008 (IppInjectIpsPackets.c)
 *     IpIpsProviderSetInterfaceContext @ 0x140119E80 (IpIpsProviderSetInterfaceContext.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x14011A150 (IpIpsProviderQueryNextHopInformation.c)
 * Callees:
 *     <none>
 */

bool __fastcall IpIpsAcquireServiceChainRundownProtection(__int64 a1)
{
  return a1
      && !*(_BYTE *)(a1 + 40)
      && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16), 1u);
}
