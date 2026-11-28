/*
 * XREFs of TxfCloseHandlesForTransaction @ 0x1C01C369C
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x1C01C210C (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfRollbackToSavepoint @ 0x1C01D5710 (TxfRollbackToSavepoint.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01D64EC (TxfTransCleanupOnTransEnd.c)
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 */

void __fastcall TxfCloseHandlesForTransaction(__int64 a1, __int64 a2, char a3)
{
  BOOLEAN i; // dl
  HANDLE *v7; // rsi

  if ( *(_QWORD *)(a2 + 216) )
  {
    NtfsPurgeFileRecordCache(a1);
    for ( i = 1; ; i = 0 )
    {
      v7 = (HANDLE *)RtlEnumerateGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), i);
      if ( !v7 )
        break;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ZwClose(v7[1]);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), v7);
    }
    if ( a3 )
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 216), 0);
      *(_QWORD *)(a2 + 216) = 0LL;
    }
  }
}
