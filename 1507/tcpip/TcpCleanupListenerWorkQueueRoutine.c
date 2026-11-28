/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine @ 0x1C005D700
 * Callers:
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0047160 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpDereferenceListener @ 0x1C0058828 (TcpDereferenceListener.c)
 *     TcpEnumerateListeners @ 0x1C007C80C (TcpEnumerateListeners.c)
 * Callees:
 *     InetInspectCleanupEndpoint @ 0x1C005A440 (InetInspectCleanupEndpoint.c)
 *     TcpipTraceActivityIDStop @ 0x1C005D830 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceClient @ 0x1C005D864 (InetDereferenceClient.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     InetCleanupSs @ 0x1C005D8C0 (InetCleanupSs.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbp
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  _QWORD v11[7]; // [rsp+20h] [rbp-38h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = *(v2 - 4);
    if ( v3 )
    {
      v9 = *(v2 - 3);
      memset(&v11[1], 0, 0x28uLL);
      v11[0] = *(_QWORD *)(v9 + 40);
      v10 = *(_QWORD *)(v9 + 48);
      v11[3] = v3;
      (*(void (__fastcall **)(_QWORD *))(v10 + 184))(v11);
    }
    v4 = *(v2 - 3);
    if ( v4 != *(v2 - 11) )
      InetDereferenceAf(v4);
    v5 = *(v2 - 6);
    if ( v5 )
      InetInspectCleanupEndpoint(v5);
    InetCleanupSs(v2 + 15, *(v2 - 11));
    v6 = *(v2 - 9);
    if ( v6 )
      ObDereferenceSecurityDescriptor(v6, 1LL);
    ObfDereferenceObject((PVOID)*(v2 - 10));
    v7 = *(v2 - 5);
    if ( v7 )
    {
      v8 = *(v2 - 11);
      v11[2] = 0LL;
      v11[1] = v7;
      v11[0] = *(_QWORD *)(v8 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 256LL))(v11);
    }
    InetDereferenceAf(*(v2 - 11));
    InetDereferenceClient(*(v2 - 12));
    TcpipTraceActivityIDStop(v2 - 16, 3LL);
    ExFreePoolWithTag(v2 - 16, 0);
  }
  while ( a1 );
}
