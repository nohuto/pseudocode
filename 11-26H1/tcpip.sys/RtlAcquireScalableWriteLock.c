/*
 * XREFs of RtlAcquireScalableWriteLock
 * Callers:
 *     InetCreateOrReferenceCompartmentById
 *     InetDereferenceCompartmentById
 *     IpNlpSuspectPathReachability
 *     IppCommitSetAllInterfaceParameters
 *     IppCommitSetAllSubInterfaceParameters
 *     IppFlushPaths
 *     IppGarbageCollectPaths
 *     IppGarbageCollectRoutes
 *     IppRedirectPath
 *     IppUpdateNextHop
 *     Ipv4pUpdatePathMtu
 *     Ipv6pPathMtuDiscoveryTimeout
 *     Ipv6pResetAutoConfiguredPref64Settings
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 *     Ipv6pUninitializeRouterContext
 *     Ipv6pUpdatePathMtu
 *     Ipv6pUpdatePref64
 *     WfpAleEnumEndpoints
 *     WfpAlepFindEndpointsForEDPPolicyChange
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLock(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  int i; // edx

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, a2);
  for ( i = 0; i <= *(_DWORD *)(a1 + 8); ++i )
  {
    while ( *(_DWORD *)(((__int64)i << 6) + a1 + 64) )
    {
      ;
    }
  }
}
