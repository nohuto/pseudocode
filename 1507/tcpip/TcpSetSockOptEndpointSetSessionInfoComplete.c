/*
 * XREFs of TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0072FD0
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C003346C (TcpSetSockOptEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C00587F4 (TcpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpSetSockOptEndpointSetSessionInfoComplete(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24));
  TcpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  return FsbFree(a1);
}
