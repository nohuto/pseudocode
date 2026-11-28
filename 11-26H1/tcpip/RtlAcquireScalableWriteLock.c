/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1400D0A90
 * Callers:
 *     Ipv4pUpdatePathMtu @ 0x1400277CC (Ipv4pUpdatePathMtu.c)
 *     IppRedirectPath @ 0x140082390 (IppRedirectPath.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IppGarbageCollectPaths @ 0x1400CEF50 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1400CF13C (IppGarbageCollectRoutes.c)
 *     IpNlpSuspectPathReachability @ 0x14012A2B0 (IpNlpSuspectPathReachability.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x14014AB80 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv6pUpdatePathMtu @ 0x14014AC38 (Ipv6pUpdatePathMtu.c)
 *     Ipv6pUninitializeRouterContext @ 0x14014F520 (Ipv6pUninitializeRouterContext.c)
 *     Ipv6pUpdatePref64 @ 0x14014FAE0 (Ipv6pUpdatePref64.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140175EF8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x140177788 (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x140189230 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x14018B910 (IppFlushPaths.c)
 *     IppUpdateNextHop @ 0x1401950FC (IppUpdateNextHop.c)
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401A7164 (Ipv6pResetAutoConfiguredPref64Settings.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1401A76E8 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1401C355C (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1401C370C (InetDereferenceCompartmentById.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int i; // edx

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, a2);
  for ( i = 0; i <= *(_DWORD *)(a1 + 8); ++i )
  {
    while ( *(_DWORD *)(((__int64)i << 6) + a1 + 64) )
      ;
  }
}
