/*
 * XREFs of TxfFreeViewIsoEntry @ 0x1C001E3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TxfFreeViewIsoEntry(_RTL_AVL_TABLE *a1, PVOID a2)
{
  ExFreePoolWithTag(a2, 0);
}
