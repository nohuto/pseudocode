/*
 * XREFs of TcpCompleteTcbSend @ 0x1C011A7B8
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C00B1608 (TcpShutdownLoopbackTcb.c)
 *     TcpOffloadSendRequestComplete @ 0x1C012EAA0 (TcpOffloadSendRequestComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpCompleteTcbSend(_QWORD *a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rbx
  _QWORD *v4; // rax

  v2 = 0LL;
  do
  {
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v2 += v3[8];
    v4 = (_QWORD *)v3[10];
    if ( v4 )
      *v4 = 0LL;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v3[5])(v3[6], *((unsigned int *)v3 + 14), v3[8] - v3[3]);
    TcpDereferenceTcb(v3[11]);
    FsbFree(v3);
  }
  while ( a1 );
  return v2;
}
