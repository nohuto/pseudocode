/*
 * XREFs of TcpNlClientReceiveDatagrams @ 0x1400D48D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpReceive @ 0x1400D4924 (TcpReceive.c)
 */

__int64 __fastcall TcpNlClientReceiveDatagrams(_QWORD *a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  return TcpReceive(*a1, a1[2], a3, 0LL);
}
