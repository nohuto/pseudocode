/*
 * XREFs of TcpCanTcbSend @ 0x1400B23E0
 * Callers:
 *     TcpPtoTimeout @ 0x1400B2D34 (TcpPtoTimeout.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpCanTcbSend(__int64 a1)
{
  return *(_QWORD *)(a1 + 448) || (TcpThFlags[*(int *)(a1 + 112)] & 3) != 0;
}
