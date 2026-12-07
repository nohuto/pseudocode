/*
 * XREFs of TxfDereferenceTransaction
 * Callers:
 *     NtfsAsyncCachedReadRequest
 *     NtfsCommonClose
 *     NtfsCompleteMdl
 *     NtfsDeleteCcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsPostRequest
 *     NtfsPrePostIrp
 *     NtfsPrePostIrpInternal
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsUpdateFileNameInParent
 *     TxfActOnAllDirtyFilesInRm
 *     TxfAdvanceBaseLsn
 *     TxfApplyChangesToTxfFcb
 *     TxfClearAllSavepoints
 *     TxfClearSavepoint
 *     TxfCompleteRequest
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfDeleteTxfFo
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlCreateMiniversion
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlModifyRm
 *     TxfFsctlSavepoint
 *     TxfKtmNotification
 *     TxfPostTransactionRelatedWorkItem
 *     TxfProcessTransactionSummaryRecord
 *     TxfRaiseAndAbortAtTopLevelPriv
 *     TxfReferenceTransaction
 *     TxfReferenceTransactionForIsolation
 *     TxfRemoveTransactionFromList
 *     TxfRemoveTxfFcbCleanupStruct
 *     TxfRollbackToSavepoint
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfSetSavepoint
 *     TxfSetupImplicitTransaction
 *     TxfSetupTransactionContextFromCcb
 *     TxfShutdownRm
 *     TxfSynchronize
 *     TxfThawRmForSnapshot
 *     TxfTransDoNextRedo
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransMgrSearchAddTrans
 *     TxfTransSwitchLoggingMode
 *     TxfTryAbortTransaction
 *     TxfUndoChangesToTxfFcb
 *     TxfWaitForEnlistmentCompletion
 * Callees:
 *     TxfDeleteTxfRmcb
 *     TxfTransDeallocate
 */

void __fastcall TxfDereferenceTransaction(__int64 *a1, char a2)
{
  __int64 v2; // rdi
  int v4; // edx
  __int16 v5; // ax
  _ERESOURCE *v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  _ERESOURCE *v11; // rcx
  void *v12; // rcx
  __int64 v13; // rax
  _KEVENT *v14; // rcx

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
      {
        goto LABEL_5;
      }
      if ( *(_WORD *)(v2 + 10) )
      {
        v14 = (_KEVENT *)(*(_QWORD *)(v2 + 24) + 32LL);
LABEL_26:
        KeSetEvent(v14, 0, 0);
        goto LABEL_5;
      }
      _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xBFFFFDFF);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 8LL), 0, 0);
      if ( (*(_DWORD *)(v2 + 16) & 0x8001) == 0x8000 )
      {
        v14 = (_KEVENT *)(*(_QWORD *)(v2 + 24) + 56LL);
        goto LABEL_26;
      }
LABEL_5:
      v6 = (_ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
LABEL_6:
      ExReleaseResourceLite(v6);
      return;
    }
  }
  else if ( v4 != 1 )
  {
    goto LABEL_5;
  }
  v6 = (_ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  if ( *(_QWORD *)(v2 + 120) != v2 + 120 )
  {
    goto LABEL_6;
  }
  *(_DWORD *)(v2 + 4) = v4;
  ExReleaseResourceLite(v6);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(v2 + 4))-- != 1 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL));
    v6 = *(_ERESOURCE **)(*(_QWORD *)(v2 + 208) + 160LL);
    goto LABEL_6;
  }
  v8 = *(_QWORD *)(v2 + 112);
  v9 = *(_QWORD *)(v2 + 104);
  if ( v8 )
  {
    *(_QWORD *)(v8 + 104) = v9;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(v2 + 208) + 152LL) = v9;
  }
  v10 = *(_QWORD *)(v2 + 104);
  if ( v10 )
  {
    *(_QWORD *)(v10 + 112) = *(_QWORD *)(v2 + 112);
  }
  v11 = (_ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  ExReleaseResourceLite(v11);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL));
  v12 = *(void **)(v2 + 232);
  if ( v12 )
  {
    ObDereferenceObjectDeferDelete(v12);
  }
  v13 = *(_QWORD *)(v2 + 208);
  if ( v13 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 40));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v2 + 208) + 64LL), 0xFFFFFFFF) == 1 )
    {
      TxfDeleteTxfRmcb(*(char **)(v2 + 208));
    }
  }
  *(_QWORD *)(v2 + 208) = 0LL;
  TxfTransDeallocate((PVOID)v2);
}
