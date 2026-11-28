/*
 * XREFs of PciRcec_Stop @ 0x14003A2A0
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecDisableInterrupts @ 0x140039BE4 (PciRcecDisableInterrupts.c)
 *     PciRcecDisconnectInterrupts @ 0x140039C7C (PciRcecDisconnectInterrupts.c)
 *     PciCommitStateTransition @ 0x14009421C (PciCommitStateTransition.c)
 */

__int64 __fastcall PciRcec_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x1000uLL);
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 88), 0xFFFFFFFFFFFFFFDFuLL);
  PciRcecDisableInterrupts(a3);
  PciRcecDisconnectInterrupts(a3);
  PciCommitStateTransition(a3, 3LL);
  return 0LL;
}
