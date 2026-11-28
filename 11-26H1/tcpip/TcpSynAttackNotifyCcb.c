/*
 * XREFs of TcpSynAttackNotifyCcb @ 0x14016764C
 * Callers:
 *     TcpCheckSynRcvdLimit @ 0x1401553A0 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpSynAttackNotifyCcb(PVOID Argument1)
{
  ExNotifyCallback(TcpCcbObject, (PVOID)(unsigned int)Argument1, 0LL);
}
