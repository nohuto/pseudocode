/*
 * XREFs of PciDevice_CancelRemove @ 0x140078AF0
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x140092BF4 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciDevice_CancelRemove(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 0LL, 0LL);
  return 0LL;
}
