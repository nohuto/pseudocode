/*
 * XREFs of TxfDeleteReparseIsoEntry
 * Callers:
 *     NtfsDeleteFile
 *     TxfRedoUndoMoveReparsePoint
 * Callees:
 *     memset
 *     TxfDeleteViewIsoEntry
 */

BOOLEAN __fastcall TxfDeleteReparseIsoEntry(__int64 a1, int a2, __int64 a3)
{
  _DWORD v7[24]; // [rsp+20h] [rbp-68h] BYREF

  memset(v7, 0, 0x54uLL);
  v7[4] = a2;
  *(_QWORD *)&v7[5] = a3;
  return TxfDeleteViewIsoEntry((RTL_AVL_TABLE *)(a1 + 5864), v7);
}
