/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine @ 0x1400BFF20
 * Callers:
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 *     TcpEnumerateListeners @ 0x14013BE40 (TcpEnumerateListeners.c)
 * Callees:
 *     InetDereferenceClient @ 0x140004ED0 (InetDereferenceClient.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceCompartmentAf @ 0x140066470 (_InetDereferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetCleanupSs @ 0x140068070 (InetCleanupSs.c)
 *     InetInspectCleanupEndpoint @ 0x140068120 (InetInspectCleanupEndpoint.c)
 *     TcpipTraceActivityIDStop @ 0x1400F1800 (TcpipTraceActivityIDStop.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbp
  _QWORD *v4; // rsi
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  KSPIN_LOCK *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx

  do
  {
    v2 = a1;
    v3 = a1;
    v4 = a1;
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v2 - 15) & 0x40) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_LISTENER was cleaned up without being closed");
    v5 = *(v2 - 6);
    if ( v5 )
      InetDereferenceLocalAddressAf(*(v2 - 5), v5);
    v6 = (_QWORD *)*(v2 - 5);
    if ( v6 != (_QWORD *)*(v2 - 13) )
      InetDereferenceAf(v6);
    v7 = (KSPIN_LOCK *)*(v2 - 8);
    if ( v7 )
      InetInspectCleanupEndpoint(v7);
    InetCleanupSs(v4 + 16, *(v2 - 13));
    v8 = *(v2 - 11);
    if ( v8 )
      ObDereferenceSecurityDescriptor(v8, 1LL);
    ObfDereferenceObject((PVOID)*(v2 - 12));
    v9 = *(v2 - 7);
    if ( v9 )
      InetDereferenceCompartmentAf(*(v2 - 13), v9);
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)v2[10]);
    InetDereferenceAf((_QWORD *)*(v2 - 13));
    InetDereferenceClient(*(v2 - 14));
    TcpipTraceActivityIDStop(v3 - 19, 3LL);
    ExFreePoolWithTag(v3 - 19, 0);
  }
  while ( a1 );
}
