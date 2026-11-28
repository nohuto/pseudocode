/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0006180 (IppHandleNeighborAdvertisement.c)
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 *     TcpInsertTcb @ 0x1C00207D0 (TcpInsertTcb.c)
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 *     TcpSetConnectionObject @ 0x1C0039FEC (TcpSetConnectionObject.c)
 *     TcpCreateTimeWaitTcb @ 0x1C003DE48 (TcpCreateTimeWaitTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C003E1DC (TcpStartTimerTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C003E5A4 (TcpShutdownTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C00426E0 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpFlushDelay @ 0x1C0042E50 (TcpFlushDelay.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C0043270 (TcpTimerMppTimeoutHandler.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0047160 (TcpCreateAndAcceptTcbComplete.c)
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 *     IppPathSetTimeout @ 0x1C0057AB0 (IppPathSetTimeout.c)
 *     TcpGetConnectionObject @ 0x1C0069880 (TcpGetConnectionObject.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpTcbKeepAliveSend @ 0x1C006F770 (TcpTcbKeepAliveSend.c)
 *     IppUpdateUnicastRoute @ 0x1C0083028 (IppUpdateUnicastRoute.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00857FC (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0088B54 (IppCommitSetAllLocalAddressParameters.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C008CE08 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     TcpRepartitionState @ 0x1C0090020 (TcpRepartitionState.c)
 *     TcpConnectionRundown @ 0x1C009F53C (TcpConnectionRundown.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A35B0 (Ipv4SetAllRouteParameters.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00ADBAC (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00ADD24 (TcpFindAndReferenceSynTcb.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0126418 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     IppCreateForwardPath @ 0x1C015BED4 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015C294 (IppFindNextHopInForwardPathSet.c)
 *     Ipv6SetAllRouteParameters @ 0x1C017BD80 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLockAtDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int v3; // r8d
  _DWORD *v4; // rdx

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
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
