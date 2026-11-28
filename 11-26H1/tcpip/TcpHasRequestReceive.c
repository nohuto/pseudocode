/*
 * XREFs of TcpHasRequestReceive @ 0x1400C3100
 * Callers:
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpDeliverFinToClient @ 0x1400C2F60 (TcpDeliverFinToClient.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpHasRequestReceive(__int64 a1)
{
  __int64 v1; // rax
  bool result; // al

  result = 1;
  if ( !*(_QWORD *)(a1 + 560) )
  {
    v1 = *(_QWORD *)(a1 + 656);
    if ( !v1 || !*(_QWORD *)(v1 + 8) )
      return 0;
  }
  return result;
}
