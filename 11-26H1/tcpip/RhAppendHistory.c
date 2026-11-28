/*
 * XREFs of RhAppendHistory @ 0x140064310
 * Callers:
 *     OlmNotifyAddInterface @ 0x1400015CC (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1400018CC (OlmNotifyOffloadEventInterface.c)
 *     OlmScheduleWorkQueueRoutine @ 0x140001A94 (OlmScheduleWorkQueueRoutine.c)
 *     OlmWorkQueueRoutine @ 0x1400036C0 (OlmWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x140024500 (TcpCreateListenerInspectComplete.c)
 *     TcpContinueCreateAndConnect @ 0x14003D0D0 (TcpContinueCreateAndConnect.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x140063C00 (TcpBindEndpointInspectComplete.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1400645B0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpIoControlEndpoint @ 0x1400649D0 (TcpIoControlEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x140094D48 (TcpAcquireAndInspectWildcardPort.c)
 *     OlmTcpRscGetAllStats @ 0x1400A72A0 (OlmTcpRscGetAllStats.c)
 *     OlmFindAndReferenceInterfaceByLuid @ 0x1400A7640 (OlmFindAndReferenceInterfaceByLuid.c)
 *     TcpPortPoolReferenceFunction @ 0x1400CA870 (TcpPortPoolReferenceFunction.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400F3300 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpQuerySecurityEndpoint @ 0x140111010 (TcpQuerySecurityEndpoint.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1401110F0 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcb @ 0x1401116B0 (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x140125A08 (TcpCreateListener.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1401273B0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmGetNextRscInterface @ 0x140127770 (OlmGetNextRscInterface.c)
 *     TcpNlClientCleanupInterface @ 0x140131390 (TcpNlClientCleanupInterface.c)
 *     TcpFinishDeferredPortSelection @ 0x1401369D0 (TcpFinishDeferredPortSelection.c)
 *     TcpEnumerateBoundEndpoints @ 0x14013AE08 (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14015F01C (TcpEnumerateBoundEndpoints_scrap.c)
 *     OlmNotifyWakeEventInterface @ 0x140162A14 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x140162BCC (OlmSetTcpInterfaceParametersByLuid.c)
 *     OlmUpdateTcpGlobalParameters @ 0x140162DA4 (OlmUpdateTcpGlobalParameters.c)
 *     TcpSetSecurityEndpoint @ 0x140167938 (TcpSetSecurityEndpoint.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x140167A20 (TcpSetSecurityEndpointWorkQueueRoutine.c)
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
        return;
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
