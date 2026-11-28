/*
 * XREFs of TcpComputeBacklogTcbSend @ 0x1C01315D0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpIoControlTcb @ 0x1C003A90C (TcpIoControlTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00990E0 (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C00991BC (TcpTryToIncreaseBacklogTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeBacklogTcbSend(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 580) & 0x2000) == 0 )
    return 0x10000LL;
  if ( *(_BYTE *)(a1 + 566) )
    return *(unsigned int *)(a1 + 160);
  return (unsigned int)TcpBackLogRange[*(unsigned __int8 *)(a1 + 165)];
}
