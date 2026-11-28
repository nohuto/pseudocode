/*
 * XREFs of TcpNlClientReceiveControlMessage @ 0x1400CA160
 * Callers:
 *     <none>
 * Callees:
 *     TcpControlReceive @ 0x1400CA1B4 (TcpControlReceive.c)
 */

void __fastcall TcpNlClientReceiveControlMessage(_QWORD *a1)
{
  KIRQL v2; // di

  v2 = KfRaiseIrql(2u);
  TcpControlReceive(*a1, a1[1]);
  if ( v2 != 2 )
    KeLowerIrql(v2);
}
