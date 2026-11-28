/*
 * XREFs of TxfDeleteViewIsoEntry @ 0x14010379C
 * Callers:
 *     TxfDeleteReparseIsoEntry @ 0x140042F58 (TxfDeleteReparseIsoEntry.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall TxfDeleteViewIsoEntry(_RTL_AVL_TABLE *a1, void *a2)
{
  return RtlDeleteElementGenericTableAvl(a1, a2);
}
