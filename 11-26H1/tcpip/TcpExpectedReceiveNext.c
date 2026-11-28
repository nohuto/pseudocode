/*
 * XREFs of TcpExpectedReceiveNext @ 0x1400E1880
 * Callers:
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpExpectedReceiveNext(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx

  v1 = (_QWORD *)a1[82];
  if ( v1 )
    v2 = v1[4] + v1[9] + v1[10] - v1[11];
  else
    v2 = 0LL;
  return v2 + a1[73] + a1[78] + a1[79] - a1[80];
}
