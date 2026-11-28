/*
 * XREFs of TxfDereferenceTxfScb @ 0x1C01AF614
 * Callers:
 *     NtfsDeleteScb @ 0x1C00A5150 (NtfsDeleteScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C012DCE0 (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01D64EC (TxfTransCleanupOnTransEnd.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 * Callees:
 *     TxfDeleteTxfScb @ 0x1C01AF038 (TxfDeleteTxfScb.c)
 */

void __fastcall TxfDereferenceTxfScb(__int64 a1, char a2)
{
  __int64 v2; // rdi
  bool v4; // zf

  v2 = *(_QWORD *)(a1 + 64);
  if ( !a2 )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v2 + 136), 1u);
  v4 = (*(_DWORD *)(a1 + 28))-- == 1;
  if ( !v4 || *(_QWORD *)(a1 + 56) )
    ExReleaseResourceLite(*(PERESOURCE *)(v2 + 136));
  else
    TxfDeleteTxfScb(a1);
}
