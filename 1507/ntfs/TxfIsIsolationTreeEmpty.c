/*
 * XREFs of TxfIsIsolationTreeEmpty @ 0x1C01C1730
 * Callers:
 *     TxfIsFileDeletable @ 0x1C0040E30 (TxfIsFileDeletable.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall TxfIsIsolationTreeEmpty(__int64 a1)
{
  return RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a1 + 120));
}
