/*
 * XREFs of TcpSetSecurityEndpointWorkQueueRoutine @ 0x140167A20
 * Callers:
 *     TcpSetSecurityEndpoint @ 0x140167938 (TcpSetSecurityEndpoint.c)
 * Callees:
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpSetSecurityEndpointWorkQueueRoutine(void **P)
{
  struct _KSEMAPHORE *v2; // rbx
  void **v3; // r14
  void *v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // rbx
  void **v8; // rbp

  do
  {
    v2 = (struct _KSEMAPHORE *)P[1];
    v3 = (void **)*P;
    KeWaitForSingleObject(&v2[8], Executive, 0, 0, 0LL);
    v4 = P[4];
    v5 = *(_QWORD *)&v2[1].Limit;
    *(_QWORD *)&v2[1].Limit = v4;
    if ( v4 )
      ObReferenceSecurityDescriptor(v4, 1LL);
    KeReleaseSemaphore(v2 + 8, 0, 1, 0);
    if ( v5 )
      ObDereferenceSecurityDescriptor(v5, 1LL);
    ((void (__fastcall *)(void *, _QWORD, _QWORD))P[2])(P[3], 0LL, 0LL);
    v6 = (__int64)P[1];
    v7 = _InterlockedDecrement64((volatile signed __int64 *)(v6 + 8));
    if ( v7 < 0 )
      KeBugCheck(0x1Cu);
    v8 = P;
    P = v3;
    if ( EndpointReferenceHistory )
      RhAppendHistory((int *)EndpointReferenceHistory, v7, v6);
    if ( !v7 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v6 + 144);
      }
      else
      {
        *(_QWORD *)(v6 + 144) = 0LL;
        TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v6 + 144));
      }
    }
    ExFreePoolWithTag(v8, 0x57456354u);
  }
  while ( v3 );
}
