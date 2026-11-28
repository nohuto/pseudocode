/*
 * XREFs of TxfDereferenceTxfScb @ 0x1401E9B1C
 * Callers:
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsDeleteScb @ 0x14017D800 (NtfsDeleteScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401E9454 (TxfTransCleanupOnTransEnd.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x140245F5C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
 * Callees:
 *     TxfDeleteTxfScb @ 0x1401E9B84 (TxfDeleteTxfScb.c)
 */

void __fastcall TxfDereferenceTxfScb(_QWORD *P, char a2)
{
  __int64 v2; // rbx
  bool v4; // zf

  v2 = P[8];
  if ( !a2 )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v2 + 136), 1u);
  v4 = (*((_DWORD *)P + 7))-- == 1;
  if ( !v4 || P[7] )
    ExReleaseResourceLite(*(PERESOURCE *)(v2 + 136));
  else
    TxfDeleteTxfScb(P);
}
