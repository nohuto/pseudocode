/*
 * XREFs of IopFreeGenericTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall IopFreeGenericTableEntry(__int64 a1, void *a2)
{
  ExFreePoolWithTag(a2, 'eToI');
}
