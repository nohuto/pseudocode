/*
 * XREFs of TxfDeleteReparseIsoEntry @ 0x140042F58
 * Callers:
 *     TxfRedoUndoMoveReparsePoint @ 0x14010FA6C (TxfRedoUndoMoveReparsePoint.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     TxfDeleteViewIsoEntry @ 0x14010379C (TxfDeleteViewIsoEntry.c)
 */

__int64 __fastcall TxfDeleteReparseIsoEntry(__int64 a1, int a2, __int64 a3)
{
  _DWORD v7[24]; // [rsp+20h] [rbp-68h] BYREF

  memset(v7, 0, 0x54uLL);
  v7[4] = a2;
  *(_QWORD *)&v7[5] = a3;
  return TxfDeleteViewIsoEntry(a1 + 5864, v7);
}
