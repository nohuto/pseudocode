/*
 * XREFs of ?PmTableFreeRoutine@@YAXPEAU_RTL_AVL_TABLE@@PEAX@Z @ 0x140023270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PmTableFreeRoutine(_RTL_AVL_TABLE *a1, PVOID a2)
{
  ExFreePoolWithTag(a2, 0);
}
