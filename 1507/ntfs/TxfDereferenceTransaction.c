/*
 * XREFs of TxfDereferenceTransaction @ 0x1C0113738
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C0007234 (NtfsPrePostIrpInternal.c)
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C003FC44 (TxfApplyChangesToTxfFcb.c)
 *     TxfCompleteRequest @ 0x1C0040134 (TxfCompleteRequest.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0041DA0 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfTryAbortTransaction @ 0x1C00424A0 (TxfTryAbortTransaction.c)
 *     TxfFsctlCreateMiniversion @ 0x1C00436D4 (TxfFsctlCreateMiniversion.c)
 *     TxfAdvanceBaseLsn @ 0x1C0047180 (TxfAdvanceBaseLsn.c)
 *     TxfKtmNotification @ 0x1C00482E0 (TxfKtmNotification.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C00492EC (TxfWaitForEnlistmentCompletion.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B395C (NtfsUpdateFileNameInParent.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 *     TxfSetupImplicitTransaction @ 0x1C0113670 (TxfSetupImplicitTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01137BC (TxfTransMgrSearchAddTrans.c)
 *     TxfRollforwardRedo @ 0x1C0115AD0 (TxfRollforwardRedo.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0116C94 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C0117968 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfRollforwardUndo @ 0x1C011A48C (TxfRollforwardUndo.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C012DCE0 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDeleteTxfFo @ 0x1C01AEDD4 (TxfDeleteTxfFo.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01AF7DC (TxfFreezeRmForSnapshot.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C01B42B0 (TxfReferenceTransactionForIsolation.c)
 *     TxfShutdownRm @ 0x1C01B605C (TxfShutdownRm.c)
 *     TxfSynchronize @ 0x1C01B7C40 (TxfSynchronize.c)
 *     TxfThawRmForSnapshot @ 0x1C01B7E78 (TxfThawRmForSnapshot.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C01B840C (TxfUndoChangesToTxfFcb.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01BA3C0 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlModifyRm @ 0x1C01BADE8 (TxfFsctlModifyRm.c)
 *     TxfFsctlSavepoint @ 0x1C01BD12C (TxfFsctlSavepoint.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01C1DC0 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01C210C (TxfTransMgrRebuildIsolation.c)
 *     TxfCleanupTransactionContextFromFcb @ 0x1C01C8E1C (TxfCleanupTransactionContextFromFcb.c)
 *     TxfClearAllSavepoints @ 0x1C01C8E38 (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x1C01C8F9C (TxfClearSavepoint.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01CC9B8 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfReferenceTransaction @ 0x1C01D4C58 (TxfReferenceTransaction.c)
 *     TxfRemoveTransactionFromList @ 0x1C01D4FB8 (TxfRemoveTransactionFromList.c)
 *     TxfRollbackToSavepoint @ 0x1C01D5710 (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x1C01D5F18 (TxfSetSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01DA894 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 *     TxfTransDeallocate @ 0x1C01D7218 (TxfTransDeallocate.c)
 */

void __fastcall TxfDereferenceTransaction(__int64 *a1, char a2)
{
  __int64 v2; // rdi
  int v4; // ecx
  struct _ERESOURCE *v5; // rcx
  struct _KEVENT *v6; // rcx
  int v7; // eax
  struct _ERESOURCE *v8; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  struct _ERESOURCE *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rax

  v2 = *a1;
  *a1 = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
  v4 = --*(_DWORD *)(v2 + 4);
  if ( a2 )
  {
    --*(_WORD *)(v2 + 8);
    if ( v4 )
    {
      if ( *(_WORD *)(v2 + 8) || (*(_DWORD *)(v2 + 16) & 0x200) == 0 )
        goto LABEL_5;
      if ( *(_WORD *)(v2 + 10) )
      {
        v6 = (struct _KEVENT *)(*(_QWORD *)(v2 + 24) + 32LL);
LABEL_13:
        KeSetEvent(v6, 0, 0);
        goto LABEL_5;
      }
      _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xBFFFFDFF);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 8LL), 0, 0);
      if ( (*(_DWORD *)(v2 + 16) & 0x8001) == 0x8000 )
      {
        v6 = (struct _KEVENT *)(*(_QWORD *)(v2 + 24) + 56LL);
        goto LABEL_13;
      }
LABEL_5:
      v5 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
LABEL_6:
      ExReleaseResourceLite(v5);
      return;
    }
  }
  else if ( v4 )
  {
    goto LABEL_5;
  }
  if ( *(_QWORD *)(v2 + 120) != v2 + 120 )
    goto LABEL_5;
  v7 = v4 + 1;
  v8 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  *(_DWORD *)(v2 + 4) = v7;
  ExReleaseResourceLite(v8);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(v2 + 4))-- != 1 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL));
    v5 = *(struct _ERESOURCE **)(*(_QWORD *)(v2 + 208) + 160LL);
    goto LABEL_6;
  }
  v10 = *(_QWORD *)(v2 + 112);
  v11 = *(_QWORD *)(v2 + 104);
  if ( v10 )
    *(_QWORD *)(v10 + 104) = v11;
  else
    *(_QWORD *)(*(_QWORD *)(v2 + 208) + 152LL) = v11;
  v12 = *(_QWORD *)(v2 + 104);
  if ( v12 )
    *(_QWORD *)(v12 + 112) = *(_QWORD *)(v2 + 112);
  v13 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  ExReleaseResourceLite(v13);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL));
  v14 = *(void **)(v2 + 232);
  if ( v14 )
    ObDereferenceObjectDeferDelete(v14);
  v15 = *(_QWORD *)(v2 + 208);
  if ( v15 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 40));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v2 + 208) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(v2 + 208));
  }
  *(_QWORD *)(v2 + 208) = 0LL;
  TxfTransDeallocate(v2);
}
