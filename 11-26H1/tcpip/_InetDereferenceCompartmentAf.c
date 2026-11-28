/*
 * XREFs of _InetDereferenceCompartmentAf @ 0x140066470
 * Callers:
 *     RawCleanupEndpoint @ 0x1400055E8 (RawCleanupEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14000C3A0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 *     TcpContinueCreateAndConnect @ 0x14003D0D0 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1400A5A80 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400BFF20 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x140138D00 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     TcpEnumerateConnections @ 0x14013B0D0 (TcpEnumerateConnections.c)
 *     TcpGetTcbConnectionParameters @ 0x14016087C (TcpGetTcbConnectionParameters.c)
 *     TcpCleanupTimeWaitTcb @ 0x14016688C (TcpCleanupTimeWaitTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x140067D70 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall InetDereferenceCompartmentAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v4; // rdi
  void (__fastcall *v5)(__int64); // rax
  signed __int64 v6; // rax
  bool v7; // cc
  signed __int64 v8; // rax
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_QWORD **)(a1 + 40);
  v9[2] = 0LL;
  v9[0] = v4;
  v9[1] = a2;
  v5 = *(void (__fastcall **)(__int64))(v2 + 224);
  if ( v5 == IpNlpDereferenceCompartment )
  {
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*v4 + 72LL * *(unsigned __int16 *)(v4[5] + 4LL) + 556),
           0xFFFFFFFE) == 3 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem((PIO_WORKITEM)v4[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v4);
      else
        IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v4);
    }
    v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 32), 0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6 <= 1;
    v8 = v6 - 1;
    if ( v7 )
    {
      if ( v8 )
        __fastfail(0xEu);
      IoQueueWorkItem(*(PIO_WORKITEM *)(a2 + 128), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)a2);
    }
  }
  else
  {
    v5((__int64)v9);
  }
}
