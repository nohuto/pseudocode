/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C005705C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0037C50 (IppCommitSetAllRouteParameters.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0038AF4 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C003C2F4 (Ipv6pHandleNeighborSolicitation.c)
 *     IppNeighborTimeout @ 0x1C00556EC (IppNeighborTimeout.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C005670C (IppProcessMulticastDiscoveryQuery.c)
 *     IppResetMulticastTimer @ 0x1C0056A34 (IppResetMulticastTimer.c)
 *     IppInsertNeighbor @ 0x1C005D1D0 (IppInsertNeighbor.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     IppAllocatePathUnderLock @ 0x1C00707D0 (IppAllocatePathUnderLock.c)
 *     IppInsertReassembly @ 0x1C00763D0 (IppInsertReassembly.c)
 *     IppUpdateSitePrefixTimer @ 0x1C008128C (IppUpdateSitePrefixTimer.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00821F0 (IppStartLinkLocalAddressConfiguration.c)
 *     IppStartRouterDiscovery @ 0x1C00826CC (IppStartRouterDiscovery.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1C0086480 (IppStartPhysicalInterfaceRequestTimer.c)
 *     IppUpdateInterface @ 0x1C008741C (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0087D64 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppStartUnicastAddressTimer @ 0x1C0087DE8 (IppStartUnicastAddressTimer.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008B4F0 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppRefreshUnicastRoute @ 0x1C008BF6C (IppRefreshUnicastRoute.c)
 *     IppStartNeighborTimer @ 0x1C00A37F8 (IppStartNeighborTimer.c)
 *     IppStartEchoRequestTimer @ 0x1C00A5790 (IppStartEchoRequestTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00A6DA8 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     Ipv4pReceiveFragment @ 0x1C00A7BE0 (Ipv4pReceiveFragment.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00AEBF8 (IppNeighborSetStartOrContinueTimer.c)
 *     IppStartForwarding @ 0x1C0156830 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C01568A8 (IppStopForwarding.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C015D110 (IppPathSetStartOrContinueTimer.c)
 *     IppRestartMfeTimer @ 0x1C0169BDC (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0169D30 (IppStartMfeTimer.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C0177124 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C0177CE0 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C0177DE0 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C017A0C0 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C017A914 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C0057E74 (IppTimerReschedule.c)
 */

void __fastcall IppTimerUpdateNextExpirationTick(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = a1;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && a2 )
  {
    if ( IppTimerNextExpirationTick && (int)(a2 - IppTimerNextExpirationTick) >= 0 )
    {
      if ( 5000000 * (a2 - v2) >= (__int64)(IppTimerLastSetUnbiasedInterruptTime
                                          - IppTimerLastSetDueTime
                                          - KeQueryUnbiasedInterruptTime()) )
        goto LABEL_7;
      ++IppTimerRescheduleCountDueToTimerRebasing;
    }
    else
    {
      IppTimerNextExpirationTick = a2;
    }
    if ( !IppTimerRescheduleInProgress )
    {
      if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
      {
        IppTimerNextExpirationTick = v2 + 1;
        if ( (_DWORD)v2 == -1 )
          IppTimerNextExpirationTick = 1;
      }
      IppTimerReschedule((unsigned int)v2);
    }
  }
LABEL_7:
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
