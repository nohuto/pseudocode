/*
 * XREFs of TcpTryToIncreaseTcbRcvWnd
 * Callers:
 *     TcpDeliverInput
 *     TcpSetSockOptTcb
 * Callees:
 *     TcpComputeTcbRcvWnd
 *     TcpTcbDelay
 */

char __fastcall TcpTryToIncreaseTcbRcvWnd(__int64 a1, unsigned int a2, char a3)
{
  int v6; // ebx
  __int64 v7; // rcx

  if ( (*(_DWORD *)(a1 + 120) & 0x3400) != 0x400 )
  {
    return 0;
  }
  v6 = *(_DWORD *)(a1 + 544);
  if ( v6 == (unsigned int)TcpComputeTcbRcvWnd(a1) )
  {
    return 0;
  }
  *(_DWORD *)(v7 + 120) |= 0x1000u;
  if ( !a3 )
  {
    TcpTcbDelay(v7, a2);
  }
  return 1;
}
