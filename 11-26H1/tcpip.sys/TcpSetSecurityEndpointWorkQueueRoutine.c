/*
 * XREFs of TcpSetSecurityEndpointWorkQueueRoutine
 * Callers:
 *     TcpSetSecurityEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     RhAppendHistory
 *     TcpCleanupEndpointWorkQueueRoutine
 */

void __fastcall TcpSetSecurityEndpointWorkQueueRoutine(void **P)
{
  char *v2; // rbx
  void **v3; // r14
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // rbx
  void **v8; // rbp
  __int64 v9; // rdx

  do
  {
    v2 = (char *)P[1];
    v3 = (void **)*P;
    KeWaitForSingleObject(v2 + 256, Executive, 0, 0, 0LL);
    v4 = (__int64)P[4];
    v5 = *((_QWORD *)v2 + 7);
    *((_QWORD *)v2 + 7) = v4;
    if ( v4 )
    {
      ObReferenceSecurityDescriptor(v4, 1LL);
    }
    KeReleaseSemaphore((PRKSEMAPHORE)v2 + 8, 0, 1, 0);
    if ( v5 )
    {
      ObDereferenceSecurityDescriptor(v5, 1LL);
    }
    ((void (__fastcall *)(void *, _QWORD, _QWORD))P[2])(P[3], 0LL, 0LL);
    v6 = (__int64)P[1];
    v7 = _InterlockedDecrement64((volatile signed __int64 *)(v6 + 8));
    if ( v7 < 0 )
    {
      KeBugCheck(0x1Cu);
    }
    v8 = P;
    P = v3;
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((int *)EndpointReferenceHistory, v7, v6);
    }
    if ( !v7 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&TcpCleanupEndpointWorkQueue, v6 + 144);
      }
      else
      {
        *(_QWORD *)(v6 + 144) = 0LL;
        TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v6 + 144), v9);
      }
    }
    ExFreePoolWithTag(v8, 'WEcT');
  }
  while ( v3 );
}
