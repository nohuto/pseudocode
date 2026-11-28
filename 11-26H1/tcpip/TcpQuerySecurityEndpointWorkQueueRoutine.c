/*
 * XREFs of TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1401110F0
 * Callers:
 *     TcpQuerySecurityEndpoint @ 0x140111010 (TcpQuerySecurityEndpoint.c)
 * Callees:
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     TcpCleanupEndpoint @ 0x140066590 (TcpCleanupEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpQuerySecurityEndpointWorkQueueRoutine(void **P)
{
  __int64 v2; // rdi
  void **v3; // r14
  __int64 v4; // rcx
  __int64 v5; // rsi
  void **v6; // rbp

  do
  {
    v2 = (__int64)P[1];
    v3 = (void **)*P;
    KeWaitForSingleObject((PVOID)(v2 + 256), Executive, 0, 0, 0LL);
    v4 = *(_QWORD *)(v2 + 56);
    if ( v4 )
    {
      ObReferenceSecurityDescriptor(v4, 1LL);
      *(_QWORD *)P[4] = *(_QWORD *)(v2 + 56);
    }
    else
    {
      *(_QWORD *)P[4] = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 256), 0, 1, 0);
    ((void (__fastcall *)(void *, _QWORD, __int64))P[2])(P[3], 0LL, 8LL);
    v5 = _InterlockedDecrement64((volatile signed __int64 *)(v2 + 8));
    if ( v5 < 0 )
      KeBugCheck(0x1Cu);
    v6 = P;
    P = v3;
    if ( EndpointReferenceHistory )
      RhAppendHistory((int *)EndpointReferenceHistory, v5, v2);
    if ( !v5 )
      TcpCleanupEndpoint(v2);
    ExFreePoolWithTag(v6, 0x57456354u);
  }
  while ( v3 );
}
