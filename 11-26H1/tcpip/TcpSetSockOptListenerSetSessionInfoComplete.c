/*
 * XREFs of TcpSetSockOptListenerSetSessionInfoComplete @ 0x140082B20
 * Callers:
 *     TcpSetSockOptListener @ 0x14008443C (TcpSetSockOptListener.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpSetSockOptListenerSetSessionInfoComplete(void (__fastcall **P)(_QWORD))
{
  P[2](P[3]);
  TcpDereferenceListener(P[1]);
  ExFreePoolWithTag(P, 0x574C6354u);
}
