/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C008C2F4
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0065BE0 (IpNlpSetPathInfo.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C006DE80 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C006F720 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     IppValidatePath @ 0x1C00782A0 (IppValidatePath.c)
 *     WfpAleStreamLayerChanged @ 0x1C0078C40 (WfpAleStreamLayerChanged.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0079F48 (Ipv4pResetAutoConfiguredRoutes.c)
 *     TcpEnumerateConnections @ 0x1C007BD18 (TcpEnumerateConnections.c)
 *     IppValidatePaths @ 0x1C0082CFC (IppValidatePaths.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0086DA4 (IppCommitSetAllInterfaceParameters.c)
 *     IppGarbageCollectRoutes @ 0x1C0087B28 (IppGarbageCollectRoutes.c)
 *     IppGarbageCollectPaths @ 0x1C0087C74 (IppGarbageCollectPaths.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C008C020 (Ipv6pResetAutoConfiguredRoutes.c)
 *     TcpDeleteTcbWithSource @ 0x1C008C230 (TcpDeleteTcbWithSource.c)
 *     IppUpdateLocalityRttWorker @ 0x1C008C3C0 (IppUpdateLocalityRttWorker.c)
 *     TcpRepartitionState @ 0x1C0090020 (TcpRepartitionState.c)
 *     TcpCleanupPartitionModule @ 0x1C01262D8 (TcpCleanupPartitionModule.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0127CAC (TcpGetAndWriteLockPartition.c)
 *     WfpAleEnumEndpoints @ 0x1C0145D48 (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0155878 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x1C015C59C (IppFlushPaths.c)
 *     IppUninitializePathSet @ 0x1C015D448 (IppUninitializePathSet.c)
 *     IppUpdateNextHop @ 0x1C016539C (IppUpdateNextHop.c)
 *     Ipv4pUpdatePathMtu @ 0x1C0177EAC (Ipv4pUpdatePathMtu.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C017B0C0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdatePathMtu @ 0x1C017C00C (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int v3; // r8d
  _DWORD *v4; // rdx

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, a2);
  v3 = 0;
  if ( *(int *)(a1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(a1 + 64);
    do
    {
      while ( *v4 )
        ;
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}
