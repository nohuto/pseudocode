/*
 * XREFs of TcpComputeBacklogTcbSend
 * Callers:
 *     TcpIoControlTcb
 *     TcpNotifyBacklogChangeSend
 *     TcpTcbFastDatagram
 *     TcpTryToIncreaseBacklogTcbSend
 *     TcpUpdateBacklogTcbSend
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeBacklogTcbSend(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 808) & 0x200) == 0 )
  {
    return 0x10000LL;
  }
  if ( *(_BYTE *)(a1 + 790) )
  {
    return *(unsigned int *)(a1 + 168);
  }
  return (unsigned int)TcpBackLogRange[*(unsigned __int8 *)(a1 + 172)];
}
