/*
 * XREFs of TxfDereferenceTxfFcb
 * Callers:
 *     NtfsCreateFcb
 *     NtfsDeleteFcb
 *     NtfsProcessRollbackStruct
 *     TxfActOnAllDirtyFilesInRm
 *     TxfCleanupIsoSnapshots
 *     TxfCleanupNoRenameListAtEndOfTrans
 *     TxfCreateBackupFile
 *     TxfDeleteFile
 *     TxfDeleteLinks
 *     TxfDeleteTxfRmcb
 *     TxfDeleteTxfScb
 *     TxfPostDeletedLinks
 *     TxfRedoCreateBackupFile
 *     TxfReleaseTempTxLock
 *     TxfRemoveTxfFcbCleanupStruct
 *     TxfRestoreIsoSnapshots
 *     TxfRollbackToSavepoint
 *     TxfTransCleanupOnTransEnd
 *     TxfTransDoNextRedo
 *     TxfTransMgrAbort
 *     TxfUndoChangesToTxfFcb
 * Callees:
 *     TxfDeleteTxfFcb
 *     TxfPostDeletedLinks
 */

void __fastcall TxfDereferenceTxfFcb(_QWORD *Entry, char a2)
{
  PERESOURCE *v2; // rdi
  bool v4; // zf
  __int64 v5; // rax
  CLFS_LSN *v6; // rax
  const CLFS_LSN *v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (PERESOURCE *)(Entry + 17);
  if ( !a2 )
  {
    ExAcquireResourceExclusiveLite(*v2, 1u);
  }
  if ( *((_WORD *)Entry + 8) == 2 )
  {
    v5 = Entry[6];
    if ( v5 )
    {
      v6 = *(CLFS_LSN **)(v5 + 32);
      if ( v6 )
      {
        v6->Internal = (ULONGLONG)v7;
        v6[1].Internal = (ULONGLONG)v7;
        v7[0] = v6;
        v7[1] = v6;
        *(_QWORD *)(Entry[6] + 32LL) = 0LL;
        TxfPostDeletedLinks(Entry[5], v7);
      }
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(Entry[5] + 16LL) + 6176LL));
  v4 = (*((_WORD *)Entry + 8))-- == 1;
  if ( !v4 || Entry[4] )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(Entry[5] + 16LL) + 6176LL));
    ExReleaseResourceLite(*v2);
  }
  else
  {
    TxfDeleteTxfFcb((char *)Entry);
  }
}
