/*
 * XREFs of TcpAllowFin @ 0x1C006C310
 * Callers:
 *     TcpInspectFin @ 0x1C006C2B8 (TcpInspectFin.c)
 *     TcpInjectFin @ 0x1C0121A0C (TcpInjectFin.c)
 * Callees:
 *     TcpAcceptFin @ 0x1C0040FD0 (TcpAcceptFin.c)
 *     TcpDeliverFinToClient @ 0x1C006C368 (TcpDeliverFinToClient.c)
 *     TcpTotalAvailableTcbInput @ 0x1C006C4E4 (TcpTotalAvailableTcbInput.c)
 *     TcpTotalInOrderTcbInput @ 0x1C006C504 (TcpTotalInOrderTcbInput.c)
 */

void __fastcall TcpAllowFin(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  KSPIN_LOCK *v6; // rcx

  if ( !TcpTotalInOrderTcbInput(a1, a2, a3, a4) )
  {
    if ( (*(_DWORD *)(v5 + 116) & 0x80u) == 0 )
      TcpAcceptFin(v5, (*(unsigned __int8 *)(v5 + 580) >> 1) & 1, 0LL);
    if ( (*(_BYTE *)(a1 + 120) & 2) == 0 && !TcpTotalAvailableTcbInput(a1) && (*(_DWORD *)(a1 + 116) & 0x100) == 0 )
      TcpDeliverFinToClient(v6);
  }
}
