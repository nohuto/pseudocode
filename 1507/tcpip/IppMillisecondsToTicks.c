/*
 * XREFs of IppMillisecondsToTicks @ 0x1C0058548
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C005507C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C005670C (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C00568B8 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0076C18 (Ipv6SetEchoRequestCreate.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0086244 (IppCreatePhysicalInterfaceRequest.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0086DA4 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateInterface @ 0x1C0088120 (IppCreateInterface.c)
 *     IppNeighborReachableTicks @ 0x1C0088E68 (IppNeighborReachableTicks.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B1E18 (Ipv4SetEchoRequestCreate.c)
 *     IppRestartMfeTimer @ 0x1C0169BDC (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0169D30 (IppStartMfeTimer.c)
 *     IpFlcQueryNeighborReachability @ 0x1C016D3F0 (IpFlcQueryNeighborReachability.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppMillisecondsToTicks(unsigned int a1)
{
  unsigned __int64 v1; // r8

  v1 = 2 * (unsigned __int64)a1 / 0x3E8;
  if ( !(_DWORD)v1 )
    LODWORD(v1) = a1 != 0;
  return (unsigned int)v1;
}
