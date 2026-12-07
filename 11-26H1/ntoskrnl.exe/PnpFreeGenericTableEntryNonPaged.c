/*
 * XREFs of PnpFreeGenericTableEntryNonPaged
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PnpFreeGenericTableEntryNonPaged(__int64 a1, void *a2)
{
  ExFreePoolWithTag(a2, 0);
}
