/*
 * XREFs of TcpDereferenceTcb
 * Callers:
 *     InetInspectDereferenceEndpoint
 *     InetInspectReceiveComplete
 *     TcpAbortTcb
 *     TcpCleanupTimerTcb
 *     TcpCloseTcbWorkQueueRoutine
 *     TcpCompleteTcbSend
 *     TcpConnectionRundown
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbCancelRoutine
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDeleteTcbWithSource
 *     TcpDisconnectTcb
 *     TcpDisconnectTcbInspectComplete
 *     TcpEnqueueTcbSend
 *     TcpEnumerateConnections
 *     TcpEnumerateConnections_scrap
 *     TcpFlushDelay
 *     TcpFreeSendCompletions
 *     TcpGetConnectionObject
 *     TcpGetTcbConnectionParameters
 *     TcpInjectReceive
 *     TcpInspectCompleteTcbSend
 *     TcpInspectFin
 *     TcpInspectReceive
 *     TcpLeaveTcbDelivery
 *     TcpListenerReceive
 *     TcpMatchControlReceive
 *     TcpMatchReceive
 *     TcpNotificationChannelTcbWorkQueueRoutine
 *     TcpPartitionStartOrContinueMppEvaluation
 *     TcpProcessExpiredTcbTimers
 *     TcpProcessFastDatagramBatch
 *     TcpPtoTimeout
 *     TcpQuerySecurityTcbWorkQueueRoutine
 *     TcpRecordSoftErrorDatagram
 *     TcpRequestReceive
 *     TcpSendDatagramsComplete
 *     TcpSetConnectionObject
 *     TcpSetSockOptTcb
 *     TcpTcbControlReceive
 *     TcpTcbFastDatagram
 *     TcpTcbKeepAliveSend
 *     TcpTcbProcessNotificationChannelSetupRequest
 *     TcpTcbProcessNotificationChannelUnmarkRequest
 *     TcpTcbReceive
 *     TcpUnlinkNcmContext
 *     TcpValidateReceive
 *     WfpAleCompleteOperation
 *     WfpAleReleaseStackEndpoint
 *     WfpAleStreamLayerChanged
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine
 */

PVOID __fastcall TcpDereferenceTcb(__int64 a1, __int64 a2)
{
  signed __int64 v3; // rax
  bool v4; // cc
  PVOID result; // rax

  v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v3 <= 1;
  result = (PVOID)(v3 - 1);
  if ( v4 )
  {
    if ( result )
    {
      __fastfail(0xEu);
    }
    if ( (*(_DWORD *)(a1 + 120) & 0x4000001) != 0x4000000 && KeGetCurrentIrql() )
    {
      return (PVOID)NetioInsertWorkQueue((__int64)&TcpCleanupTcbWorkQueue, a1 + 696);
    }
    else
    {
      *(_QWORD *)(a1 + 696) = 0LL;
      return TcpCleanupTcbWorkQueueRoutine((_QWORD *)(a1 + 696), a2);
    }
  }
  return result;
}
