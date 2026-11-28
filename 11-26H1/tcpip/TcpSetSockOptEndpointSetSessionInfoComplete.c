/*
 * XREFs of TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1400645B0
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     TcpCleanupEndpoint @ 0x140066590 (TcpCleanupEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpSetSockOptEndpointSetSessionInfoComplete(void (__fastcall **P)(_QWORD))
{
  __int64 v2; // rdi
  __int64 v3; // rbx

  P[2](P[3]);
  v2 = (__int64)P[1];
  v3 = _InterlockedDecrement64((volatile signed __int64 *)(v2 + 8));
  if ( v3 < 0 )
    KeBugCheck(0x1Cu);
  if ( EndpointReferenceHistory )
    RhAppendHistory((int *)EndpointReferenceHistory, v3, v2);
  if ( !v3 )
    TcpCleanupEndpoint(v2);
  ExFreePoolWithTag(P, 0x57456354u);
}
