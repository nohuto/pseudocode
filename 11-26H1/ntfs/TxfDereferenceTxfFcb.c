/*
 * XREFs of TxfDereferenceTxfFcb @ 0x14018002C
 * Callers:
 *     TxfReleaseTempTxLock @ 0x140037ABC (TxfReleaseTempTxLock.c)
 *     TxfRedoCreateBackupFile @ 0x14010D13C (TxfRedoCreateBackupFile.c)
 *     TxfRollbackToSavepoint @ 0x140111948 (TxfRollbackToSavepoint.c)
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 *     TxfCreateBackupFile @ 0x14018C38C (TxfCreateBackupFile.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     TxfDeleteLinks @ 0x1401E632C (TxfDeleteLinks.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401E9454 (TxfTransCleanupOnTransEnd.c)
 *     TxfDeleteTxfScb @ 0x1401E9B84 (TxfDeleteTxfScb.c)
 *     TxfCleanupNoRenameListAtEndOfTrans @ 0x1401EA744 (TxfCleanupNoRenameListAtEndOfTrans.c)
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     NtfsProcessRollbackStruct @ 0x1401F9310 (NtfsProcessRollbackStruct.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x14023DF58 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCleanupIsoSnapshots @ 0x140245930 (TxfCleanupIsoSnapshots.c)
 *     TxfUndoChangesToTxfFcb @ 0x140245A34 (TxfUndoChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x140245F5C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 *     TxfPostDeletedLinks @ 0x14028040C (TxfPostDeletedLinks.c)
 *     TxfRestoreIsoSnapshots @ 0x14028F2CC (TxfRestoreIsoSnapshots.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x140257244 (TxfDeleteTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x14028040C (TxfPostDeletedLinks.c)
 */

void __fastcall TxfDereferenceTxfFcb(_QWORD *Entry, char a2)
{
  PERESOURCE *v2; // rdi
  bool v4; // zf
  __int64 v5; // rax
  _QWORD *v6; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (PERESOURCE *)(Entry + 17);
  if ( !a2 )
    ExAcquireResourceExclusiveLite(*v2, 1u);
  if ( *((_WORD *)Entry + 8) == 2 )
  {
    v5 = Entry[6];
    if ( v5 )
    {
      v6 = *(_QWORD **)(v5 + 32);
      if ( v6 )
      {
        *v6 = v7;
        v6[1] = v7;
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
    TxfDeleteTxfFcb(Entry);
  }
}
