/*
 * XREFs of IppMillisecondsToTicks @ 0x14001B820
 * Callers:
 *     IppNeighborReachableTicks @ 0x14001B488 (IppNeighborReachableTicks.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x14001B630 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x14001BEC0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     Ipv4SetEchoRequestCreate @ 0x140028810 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x140029F78 (Ipv6SetEchoRequestCreate.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400887B8 (IppProcessMulticastDiscoveryQuery.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 *     IppRestartMfeTimer @ 0x140196430 (IppRestartMfeTimer.c)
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
