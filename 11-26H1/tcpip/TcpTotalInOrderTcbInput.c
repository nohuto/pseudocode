/*
 * XREFs of TcpTotalInOrderTcbInput @ 0x1400C2C50
 * Callers:
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpInjectFin @ 0x14002BFF8 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x14002CF30 (TcpInjectReceive.c)
 *     TcpAllowFin @ 0x1400C2C00 (TcpAllowFin.c)
 *     TcpIoControlTcb @ 0x1400C4770 (TcpIoControlTcb.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     TcpValidateSetSilentModeRequest @ 0x140165928 (TcpValidateSetSilentModeRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalInOrderTcbInput(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx

  v1 = (_QWORD *)a1[82];
  if ( v1 )
    v2 = v1[4] + v1[9] + v1[10];
  else
    v2 = 0LL;
  return v2 + a1[73] + a1[78] + a1[79];
}
