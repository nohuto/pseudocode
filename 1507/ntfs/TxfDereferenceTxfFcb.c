/*
 * XREFs of TxfDereferenceTxfFcb @ 0x1C01AF4AC
 * Callers:
 *     TxfReleaseTempTxLock @ 0x1C0049024 (TxfReleaseTempTxLock.c)
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     NtfsProcessRollbackStruct @ 0x1C00D1FC8 (NtfsProcessRollbackStruct.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01044C0 (NtfsCompleteLargeAllocation.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0116C94 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfDeleteLinks @ 0x1C0117134 (TxfDeleteLinks.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C012DCE0 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfCreateBackupFile @ 0x1C01AD014 (TxfCreateBackupFile.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 *     TxfDeleteTxfScb @ 0x1C01AF038 (TxfDeleteTxfScb.c)
 *     TxfPostDeletedLinks @ 0x1C01B275C (TxfPostDeletedLinks.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01B498C (TxfRestoreIsoSnapshots.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C01B840C (TxfUndoChangesToTxfFcb.c)
 *     TxfRedoCreateBackupFile @ 0x1C01CF2E4 (TxfRedoCreateBackupFile.c)
 *     TxfRollbackToSavepoint @ 0x1C01D5710 (TxfRollbackToSavepoint.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01D64EC (TxfTransCleanupOnTransEnd.c)
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfPostDeletedLinks @ 0x1C01B275C (TxfPostDeletedLinks.c)
 */

void __fastcall TxfDereferenceTxfFcb(PERESOURCE *Entry, char a2)
{
  PERESOURCE v3; // rax
  _QWORD *SharedWaiters; // rax
  bool v5; // zf
  _QWORD *v6; // [rsp+20h] [rbp-18h] BYREF
  _QWORD **v7; // [rsp+28h] [rbp-10h]

  if ( !a2 )
    ExAcquireResourceExclusiveLite(Entry[17], 1u);
  if ( *((_WORD *)Entry + 8) == 2 )
  {
    v3 = Entry[6];
    if ( v3 )
    {
      SharedWaiters = v3->SharedWaiters;
      if ( SharedWaiters )
      {
        v7 = &v6;
        v6 = &v6;
        *SharedWaiters = &v6;
        SharedWaiters[1] = &v6;
        if ( v6 != &v6 )
          __fastfail(3u);
        v6 = SharedWaiters;
        v7 = (_QWORD **)SharedWaiters;
        Entry[6]->SharedWaiters = 0LL;
        TxfPostDeletedLinks(Entry[5], &v6);
      }
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[390]);
  v5 = (*((_WORD *)Entry + 8))-- == 1;
  if ( !v5 || Entry[4] )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[390]);
    ExReleaseResourceLite(Entry[17]);
  }
  else
  {
    TxfDeleteTxfFcb((char *)Entry);
  }
}
