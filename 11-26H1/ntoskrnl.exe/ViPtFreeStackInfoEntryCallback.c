/*
 * XREFs of ViPtFreeStackInfoEntryCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall ViPtFreeStackInfoEntryCallback(_RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 'nIiV');
}
