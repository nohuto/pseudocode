/*
 * XREFs of InetDereferenceLocalAddressAf
 * Callers:
 *     RawBindEndpointInspectComplete
 *     RawCleanupEndpoint
 *     RawContinueSetDestinationEndpoint
 *     RawSendMessagesOnPathCreation
 *     RawSetDestinationEndpoint
 *     TcpBindEndpointInspectComplete
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCleanupListenerWorkQueueRoutine
 *     TcpCleanupSynTcb
 *     TcpCleanupTimeWaitTcb
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpEnumerateConnections
 *     TcpGetConnectionObject
 *     TcpGetTcbConnectionParameters
 *     TcpInspectListenerRedirect
 *     TcpSetConnectionObject
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpSendMessagesOnPath
 *     UdpSetDestinationEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceLocalAddress
 *     IppDetachNlClientCompleteWorkerRoutine
 */

void __fastcall InetDereferenceLocalAddressAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 (__fastcall *v5)(); // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int128 v9; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 40);
  v7 = 0LL;
  v6 = v3;
  v9 = 0LL;
  v8 = a2;
  v5 = *(__int64 (__fastcall **)())(v2 + 152);
  if ( v5 == IpNlpDereferenceLocalAddress )
  {
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*(_QWORD *)v3 + 72LL * *(unsigned __int16 *)(*(_QWORD *)(v3 + 40) + 4LL) + 556),
           0xFFFFFFFE) != 3 )
    {
LABEL_5:
      IppDereferenceLocalAddress(a2);
      return;
    }
    if ( !KeGetCurrentIrql() )
    {
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, (char *)v3);
      goto LABEL_5;
    }
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(v3 + 64),
      (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)v3);
    IppDereferenceLocalAddress(a2);
  }
  else
  {
    ((void (__fastcall *)(__int64 *))v5)(&v6);
  }
}
