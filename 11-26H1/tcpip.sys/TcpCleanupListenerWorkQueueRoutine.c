/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine
 * Callers:
 *     TcpDereferenceListener
 *     TcpEnumerateListeners
 * Callees:
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     InetCleanupSs
 *     InetDereferenceClient
 *     InetDereferenceLocalAddressAf
 *     InetInspectCleanupEndpoint
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     TcpipTraceActivityIDStop
 */

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbp
  _QWORD *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9

  do
  {
    v2 = a1;
    v3 = a1;
    v4 = a1;
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v2 - 15) & 0x40) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCP_LISTENER was cleaned up without being closed");
    }
    v5 = *(v2 - 6);
    if ( v5 )
    {
      InetDereferenceLocalAddressAf(*(v2 - 5), v5);
    }
    v6 = *(v2 - 5);
    if ( v6 != *(v2 - 13) )
    {
      InetDereferenceAf(v6);
    }
    v7 = (_DWORD *)*(v2 - 8);
    if ( v7 )
    {
      InetInspectCleanupEndpoint(v7, v5);
    }
    InetCleanupSs((__int64)(v4 + 16), *(v2 - 13));
    v8 = *(v2 - 11);
    if ( v8 )
    {
      ObDereferenceSecurityDescriptor(v8, 1LL);
    }
    ObfDereferenceObject((PVOID)*(v2 - 12));
    v9 = *(v2 - 7);
    if ( v9 )
    {
      InetDereferenceCompartmentAf(*(v2 - 13), v9);
    }
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)v2[10]);
    InetDereferenceAf(*(v2 - 13));
    InetDereferenceClient(*(v2 - 14));
    TcpipTraceActivityIDStop((__int64)(v3 - 19), 3, v10, v11);
    ExFreePoolWithTag(v3 - 19, 0);
  }
  while ( a1 );
}
