/*
 * XREFs of RhAppendHistory
 * Callers:
 *     OlmFindAndReferenceInterfaceByLuid
 *     OlmGetNextRscInterface
 *     OlmNotifyAddInterface
 *     OlmNotifyOffloadEventInterface
 *     OlmNotifyRscIncompatibleCallout
 *     OlmNotifyWakeEventInterface
 *     OlmScheduleWorkQueueRoutine
 *     OlmSetTcpInterfaceParametersByLuid
 *     OlmTcpRscGetAllStats
 *     OlmUpdateTcpGlobalParameters
 *     OlmWorkQueueRoutine
 *     TcpAcquireAndInspectWildcardPort
 *     TcpBindEndpointInspectComplete
 *     TcpBindEndpointRequestInspectComplete
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndConnectTcb
 *     TcpCreateListener
 *     TcpCreateListenerInspectComplete
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateBoundEndpoints_scrap
 *     TcpFinishDeferredPortSelection
 *     TcpIoControlEndpoint
 *     TcpNlClientCleanupInterface
 *     TcpPortPoolReferenceFunction
 *     TcpPortReservationWorkQueueRoutine
 *     TcpQuerySecurityEndpoint
 *     TcpQuerySecurityEndpointWorkQueueRoutine
 *     TcpSetSecurityEndpoint
 *     TcpSetSecurityEndpointWorkQueueRoutine
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptEndpointSetSessionInfoComplete
 * Callees:
 *     <none>
 */

void __fastcall RhAppendHistory(int *a1, int a2, __int64 a3)
{
  signed __int32 v6; // r9d
  unsigned int v7; // r10d
  unsigned __int32 v8; // r9d
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rdi
  signed __int32 v12; // r9d

  v6 = _InterlockedExchangeAdd(a1 + 1, 1u);
  v7 = *a1;
  v8 = v6 + 1;
  if ( *a1 )
  {
    v9 = 0;
    while ( a1[18 * (v8 % v7) + 3] )
    {
      v12 = _InterlockedExchangeAdd(a1 + 1, 1u);
      v7 = *a1;
      v8 = v12 + 1;
      if ( ++v9 >= *a1 )
      {
        return;
      }
    }
    if ( v9 < v7 )
    {
      v10 = v8 % v7;
      v11 = 9 * v10;
      a1[18 * v10 + 2] = a2;
      a1[2 * v11 + 4] = PsGetCurrentThreadProcessId();
      a1[2 * v11 + 5] = (unsigned int)PsGetCurrentThreadId();
      RtlCaptureStackBackTrace(1u, 6u, (PVOID *)&a1[2 * v11 + 6], 0LL);
      *(_QWORD *)&a1[2 * v11 + 18] = a3;
    }
  }
}
