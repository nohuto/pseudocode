/*
 * XREFs of PciDevice_CancelRemove
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition
 */

__int64 __fastcall PciDevice_CancelRemove(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 0, 0);
  return 0LL;
}
