/*
 * XREFs of PciRcec_CancelRemove @ 0x140088D40
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x140092BF4 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciRcec_CancelRemove(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 2LL, 0LL);
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 88), 0xFFFFFFFFFFFFFEFFuLL);
  return 0LL;
}
