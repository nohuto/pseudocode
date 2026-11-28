/*
 * XREFs of TcpTryToIncreaseTcbRcvWnd @ 0x140047FA0
 * Callers:
 *     TcpDeliverInput @ 0x14002C668 (TcpDeliverInput.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpComputeTcbRcvWnd @ 0x140048010 (TcpComputeTcbRcvWnd.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 */

char __fastcall TcpTryToIncreaseTcbRcvWnd(__int64 a1, unsigned int a2, char a3)
{
  int v6; // ebx
  __int64 v7; // rcx

  if ( (*(_DWORD *)(a1 + 120) & 0x3400) != 0x400 )
    return 0;
  v6 = *(_DWORD *)(a1 + 544);
  if ( v6 == (unsigned int)TcpComputeTcbRcvWnd() )
    return 0;
  *(_DWORD *)(v7 + 120) |= 0x1000u;
  if ( !a3 )
    TcpTcbDelay(v7, a2);
  return 1;
}
