/*
 * XREFs of TcpAllowFin @ 0x1400C2C00
 * Callers:
 *     TcpInjectFin @ 0x14002BFF8 (TcpInjectFin.c)
 *     TcpInspectFin @ 0x1400C2A3C (TcpInspectFin.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x1400C2C50 (TcpTotalInOrderTcbInput.c)
 *     TcpAcceptFin @ 0x1400C2C90 (TcpAcceptFin.c)
 *     TcpTotalAvailableTcbInput @ 0x1400C2F30 (TcpTotalAvailableTcbInput.c)
 *     TcpDeliverFinToClient @ 0x1400C2F60 (TcpDeliverFinToClient.c)
 */

__int64 __fastcall TcpAllowFin(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  KSPIN_LOCK *v4; // rcx

  result = TcpTotalInOrderTcbInput(a1);
  if ( !result )
  {
    if ( (*(_DWORD *)(v3 + 120) & 0x40) == 0 )
      TcpAcceptFin((PKSPIN_LOCK)v3);
    result = *(unsigned int *)(a1 + 124);
    if ( (result & 2) == 0 )
    {
      result = TcpTotalAvailableTcbInput(a1);
      if ( !result )
      {
        result = *(unsigned int *)(a1 + 120);
        if ( (result & 0x80u) == 0LL )
          return TcpDeliverFinToClient(v4);
      }
    }
  }
  return result;
}
