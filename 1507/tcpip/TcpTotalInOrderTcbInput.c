/*
 * XREFs of TcpTotalInOrderTcbInput @ 0x1C006C504
 * Callers:
 *     TcpIoControlTcb @ 0x1C003A90C (TcpIoControlTcb.c)
 *     TcpAllowFin @ 0x1C006C310 (TcpAllowFin.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C0120978 (TcpValidateSetSilentModeRequest.c)
 *     TcpInjectFin @ 0x1C0121A0C (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0121CB8 (TcpInjectReceive.c)
 *     OlmOffloadPermittedState @ 0x1C01243FC (OlmOffloadPermittedState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalInOrderTcbInput(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx

  v1 = (_QWORD *)a1[56];
  v2 = 0LL;
  if ( v1 )
    v2 = v1[4] + v1[9] + v1[10];
  return v2 + a1[47] + a1[52] + a1[53];
}
