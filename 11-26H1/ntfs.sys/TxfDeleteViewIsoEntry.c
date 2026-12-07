/*
 * XREFs of TxfDeleteViewIsoEntry
 * Callers:
 *     TxfDeleteReparseIsoEntry
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall TxfDeleteViewIsoEntry(RTL_AVL_TABLE *a1, void *a2)
{
  return RtlDeleteElementGenericTableAvl(a1, a2);
}
