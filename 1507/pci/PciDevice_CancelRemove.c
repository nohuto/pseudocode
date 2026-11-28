/*
 * XREFs of PciDevice_CancelRemove @ 0x1C00483D0
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x1C002DB88 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciDevice_CancelRemove(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 0LL, a3);
  return 0LL;
}
