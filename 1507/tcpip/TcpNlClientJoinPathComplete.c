/*
 * XREFs of TcpNlClientJoinPathComplete @ 0x1C0130F10
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C011D188 (TcpContinueCreateAndConnect.c)
 */

__int64 __fastcall TcpNlClientJoinPathComplete(int a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a3 + 24) = a2;
  TcpContinueCreateAndConnect((_WORD *)a3, a1);
  return 0LL;
}
