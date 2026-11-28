/*
 * XREFs of TcpComputeBacklogTcbSend @ 0x14011EDAC
 * Callers:
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x140047DB0 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpNotifyBacklogChangeSend @ 0x14004F820 (TcpNotifyBacklogChangeSend.c)
 *     TcpIoControlTcb @ 0x1400C4770 (TcpIoControlTcb.c)
 *     TcpUpdateBacklogTcbSend @ 0x140116A40 (TcpUpdateBacklogTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeBacklogTcbSend(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 808) & 0x200) == 0 )
    return 0x10000LL;
  if ( *(_BYTE *)(a1 + 790) )
    return *(unsigned int *)(a1 + 168);
  return (unsigned int)TcpBackLogRange[*(unsigned __int8 *)(a1 + 172)];
}
