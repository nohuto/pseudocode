/*
 * XREFs of TcpTotalAvailableTcbInput @ 0x1400C2F30
 * Callers:
 *     TcpDeliverInput @ 0x14002C668 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x14002DD68 (TcpDeliverReceive.c)
 *     TcpUpdateTcbEstats @ 0x14003E720 (TcpUpdateTcbEstats.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpAllowFin @ 0x1400C2C00 (TcpAllowFin.c)
 *     TcpIoControlTcb @ 0x1400C4770 (TcpIoControlTcb.c)
 *     TcpGetTcbConnectionObject @ 0x14013C1C0 (TcpGetTcbConnectionObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalAvailableTcbInput(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 656);
  if ( v1 )
    return *(_QWORD *)(v1 + 24) + *(_QWORD *)(a1 + 576);
  else
    return *(_QWORD *)(a1 + 576);
}
