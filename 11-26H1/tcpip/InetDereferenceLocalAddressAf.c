/*
 * XREFs of InetDereferenceLocalAddressAf @ 0x140066380
 * Callers:
 *     RawBindEndpointInspectComplete @ 0x140004CC0 (RawBindEndpointInspectComplete.c)
 *     RawCleanupEndpoint @ 0x1400055E8 (RawCleanupEndpoint.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 *     UdpSetDestinationEndpoint @ 0x14003C480 (UdpSetDestinationEndpoint.c)
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x140063C00 (TcpBindEndpointInspectComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x140085514 (RawSendMessagesOnPathCreation.c)
 *     TcpInspectListenerRedirect @ 0x1400A2280 (TcpInspectListenerRedirect.c)
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400BFF20 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpEnumerateConnections @ 0x14013B0D0 (TcpEnumerateConnections.c)
 *     TcpCleanupSynTcb @ 0x14013DD0C (TcpCleanupSynTcb.c)
 *     TcpGetTcbConnectionParameters @ 0x14016087C (TcpGetTcbConnectionParameters.c)
 *     TcpCleanupTimeWaitTcb @ 0x14016688C (TcpCleanupTimeWaitTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawContinueSetDestinationEndpoint @ 0x14016DF10 (RawContinueSetDestinationEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x14016E278 (RawSetDestinationEndpoint.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x140067D70 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetDereferenceLocalAddressAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  PIO_WORKITEM *v3; // rbx
  __int64 (__fastcall *v5)(); // rax
  PIO_WORKITEM *v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int128 v10; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(PIO_WORKITEM **)(a1 + 40);
  v8 = 0LL;
  v7 = v3;
  v10 = 0LL;
  v9 = a2;
  v5 = *(__int64 (__fastcall **)())(v2 + 152);
  if ( v5 != IpNlpDereferenceLocalAddress )
    return ((__int64 (__fastcall *)(PIO_WORKITEM **))v5)(&v7);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v3 + 18 * *((unsigned __int16 *)v3[5] + 2) + 139, 0xFFFFFFFE) != 3 )
    return IppDereferenceLocalAddress(a2);
  if ( !KeGetCurrentIrql() )
  {
    IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v3);
    return IppDereferenceLocalAddress(a2);
  }
  IoQueueWorkItem(v3[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v3);
  return IppDereferenceLocalAddress(a2);
}
