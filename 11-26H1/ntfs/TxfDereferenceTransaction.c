/*
 * XREFs of TxfDereferenceTransaction @ 0x1401916D8
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsPrePostIrpInternal @ 0x140004C00 (NtfsPrePostIrpInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncCachedReadRequest @ 0x140010480 (NtfsAsyncCachedReadRequest.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     TxfCompleteRequest @ 0x14001D340 (TxfCompleteRequest.c)
 *     NtfsPrePostIrp @ 0x14002B430 (NtfsPrePostIrp.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x140039E40 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1400402B4 (TxfWaitForEnlistmentCompletion.c)
 *     TxfTryAbortTransaction @ 0x1400FD624 (TxfTryAbortTransaction.c)
 *     TxfFsctlCreateMiniversion @ 0x1400FE2F4 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1400FF0A8 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlModifyRm @ 0x1400FF990 (TxfFsctlModifyRm.c)
 *     TxfFsctlSavepoint @ 0x140101784 (TxfFsctlSavepoint.c)
 *     TxfProcessTransactionSummaryRecord @ 0x140104818 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x140104B8C (TxfTransMgrRebuildIsolation.c)
 *     TxfAdvanceBaseLsn @ 0x1401076E0 (TxfAdvanceBaseLsn.c)
 *     TxfClearAllSavepoints @ 0x140109114 (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x14010922C (TxfClearSavepoint.c)
 *     TxfRollbackToSavepoint @ 0x140111948 (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x140112040 (TxfSetSavepoint.c)
 *     TxfTransSwitchLoggingMode @ 0x1401122D4 (TxfTransSwitchLoggingMode.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x14012D990 (NtfsUpdateFileNameInParent.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     TxfReferenceTransactionForIsolation @ 0x14018C708 (TxfReferenceTransactionForIsolation.c)
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x14019115C (TxfPostTransactionRelatedWorkItem.c)
 *     NtfsDeleteCcb @ 0x1401912F0 (NtfsDeleteCcb.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1401E73DC (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     NtfsCompleteMdl @ 0x140225604 (NtfsCompleteMdl.c)
 *     TxfDeleteTxfFo @ 0x14022767C (TxfDeleteTxfFo.c)
 *     TxfReferenceTransaction @ 0x1402376E0 (TxfReferenceTransaction.c)
 *     TxfSetupImplicitTransaction @ 0x14023C9F8 (TxfSetupImplicitTransaction.c)
 *     TxfThawRmForSnapshot @ 0x14023CAF0 (TxfThawRmForSnapshot.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x14023DF58 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 *     TxfUndoChangesToTxfFcb @ 0x140245A34 (TxfUndoChangesToTxfFcb.c)
 *     TxfApplyChangesToTxfFcb @ 0x140245D54 (TxfApplyChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x140245F5C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfFreezeRmForSnapshot @ 0x140255A68 (TxfFreezeRmForSnapshot.c)
 *     TxfSynchronize @ 0x140259428 (TxfSynchronize.c)
 *     TxfTransMgrPrepareCommit @ 0x14025A234 (TxfTransMgrPrepareCommit.c)
 *     TxfKtmNotification @ 0x14025B260 (TxfKtmNotification.c)
 *     TxfRemoveTransactionFromList @ 0x140267008 (TxfRemoveTransactionFromList.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 *     TxfRollforwardUndo @ 0x1402A322C (TxfRollforwardUndo.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 *     TxfTransDeallocate @ 0x14026AF14 (TxfTransDeallocate.c)
 */

void __fastcall TxfDereferenceTransaction(__int64 *a1, char a2)
{
  __int64 v2; // rdi
  int v4; // edx
  __int16 v5; // ax
  struct _ERESOURCE *v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct _ERESOURCE *v11; // rcx
  void *v12; // rcx
  __int64 v13; // rax
  struct _KEVENT *v14; // rcx

  v2 = *a1;
  *a1 = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
  v4 = *(_DWORD *)(v2 + 4);
  *(_DWORD *)(v2 + 4) = v4 - 1;
  if ( a2 )
  {
    v5 = *(_WORD *)(v2 + 8) - 1;
    *(_WORD *)(v2 + 8) = v5;
    if ( v4 != 1 )
    {
      if ( v5 || (*(_DWORD *)(v2 + 16) & 0x200) == 0 )
        goto LABEL_5;
      if ( *(_WORD *)(v2 + 10) )
      {
        v14 = (struct _KEVENT *)(*(_QWORD *)(v2 + 24) + 32LL);
LABEL_26:
        KeSetEvent(v14, 0, 0);
        goto LABEL_5;
      }
      _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xBFFFFDFF);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 8LL), 0, 0);
      if ( (*(_DWORD *)(v2 + 16) & 0x8001) == 0x8000 )
      {
        v14 = (struct _KEVENT *)(*(_QWORD *)(v2 + 24) + 56LL);
        goto LABEL_26;
      }
LABEL_5:
      v6 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
LABEL_6:
      ExReleaseResourceLite(v6);
      return;
    }
  }
  else if ( v4 != 1 )
  {
    goto LABEL_5;
  }
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  if ( *(_QWORD *)(v2 + 120) != v2 + 120 )
    goto LABEL_6;
  *(_DWORD *)(v2 + 4) = v4;
  ExReleaseResourceLite(v6);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(v2 + 4))-- != 1 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL));
    v6 = *(struct _ERESOURCE **)(*(_QWORD *)(v2 + 208) + 160LL);
    goto LABEL_6;
  }
  v8 = *(_QWORD *)(v2 + 112);
  v9 = *(_QWORD *)(v2 + 104);
  if ( v8 )
    *(_QWORD *)(v8 + 104) = v9;
  else
    *(_QWORD *)(*(_QWORD *)(v2 + 208) + 152LL) = v9;
  v10 = *(_QWORD *)(v2 + 104);
  if ( v10 )
    *(_QWORD *)(v10 + 112) = *(_QWORD *)(v2 + 112);
  v11 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  ExReleaseResourceLite(v11);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL));
  v12 = *(void **)(v2 + 232);
  if ( v12 )
    ObDereferenceObjectDeferDelete(v12);
  v13 = *(_QWORD *)(v2 + 208);
  if ( v13 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 40));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v2 + 208) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(v2 + 208));
  }
  *(_QWORD *)(v2 + 208) = 0LL;
  TxfTransDeallocate((PVOID)v2);
}
