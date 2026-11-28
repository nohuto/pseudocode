/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x14001E4EC
 * Callers:
 *     IppInsertReassembly @ 0x140019AC4 (IppInsertReassembly.c)
 *     IppPathSetStartOrContinueTimer @ 0x14001A55C (IppPathSetStartOrContinueTimer.c)
 *     IppStartNeighborTimer @ 0x14001E2A8 (IppStartNeighborTimer.c)
 *     IppResetMulticastTimer @ 0x14001E2D8 (IppResetMulticastTimer.c)
 *     IppUpdateInterface @ 0x140021E00 (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x140022238 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppStartEchoRequestTimer @ 0x140029968 (IppStartEchoRequestTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400887B8 (IppProcessMulticastDiscoveryQuery.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x140096AC4 (Ipv6pRestartRouterDnsTimer.c)
 *     IppUpdateSitePrefixTimer @ 0x140099CE4 (IppUpdateSitePrefixTimer.c)
 *     IppCommitSetAllRouteParameters @ 0x14009A258 (IppCommitSetAllRouteParameters.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x14009AD60 (IppNeighborSetStartOrContinueTimer.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     IppStartUnicastRouteTimer @ 0x1400CB984 (IppStartUnicastRouteTimer.c)
 *     IppStartMfeTimer @ 0x1400D94C8 (IppStartMfeTimer.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x140113410 (IppStartLinkLocalAddressConfiguration.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x14011B288 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppStartRouterDiscovery @ 0x14011B318 (IppStartRouterDiscovery.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x14011C118 (IppStartPhysicalInterfaceRequestTimer.c)
 *     IppStartUnicastAddressTimer @ 0x14011E114 (IppStartUnicastAddressTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x140128FD4 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppStartDadAnnouncementTimer @ 0x14012C7A8 (IppStartDadAnnouncementTimer.c)
 *     IppStartForwarding @ 0x14013643C (IppStartForwarding.c)
 *     Ipv6pRestartRouterPref64Timer @ 0x14014FCF8 (Ipv6pRestartRouterPref64Timer.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140158698 (Icmpv4HandleRouterSolicitation.c)
 *     IppStopForwarding @ 0x14018A300 (IppStopForwarding.c)
 *     IppRestartMfeTimer @ 0x140196430 (IppRestartMfeTimer.c)
 *     Ipv4pStartAdvertising @ 0x1401A4190 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1401A4270 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1401A6144 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1401A6CC8 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x14001F89C (IppTimerReschedule.c)
 */

void __fastcall IppTimerUpdateNextExpirationTick(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rdx
  ULONGLONG UnbiasedInterruptTime; // rax

  v2 = a1;
  v3 = a2;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  if ( IppTimerInitialWakeupComplete && IppTimerAperiodicMode && (_DWORD)v3 )
  {
    if ( IppTimerNextExpirationTick && (int)v3 - IppTimerNextExpirationTick >= 0 )
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v4 = v3 - v2;
      if ( 5000000 * (v3 - v2) >= (__int64)(IppTimerLastSetUnbiasedInterruptTime
                                          - IppTimerLastSetDueTime
                                          - UnbiasedInterruptTime) )
        goto LABEL_12;
      ++IppTimerRescheduleCountDueToTimerRebasing;
    }
    else
    {
      IppTimerNextExpirationTick = v3;
    }
    if ( !IppTimerRescheduleInProgress )
    {
      if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
      {
        IppTimerNextExpirationTick = v2 + 1;
        if ( (_DWORD)v2 == -1 )
          IppTimerNextExpirationTick = 1;
      }
      LOBYTE(v4) = IppTimerAperiodicMode;
      IppTimerReschedule((unsigned int)v2, v4);
    }
  }
LABEL_12:
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
