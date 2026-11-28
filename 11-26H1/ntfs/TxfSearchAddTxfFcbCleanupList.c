/*
 * XREFs of TxfSearchAddTxfFcbCleanupList @ 0x14018D808
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     TxfRaiseOnTempTransLock @ 0x140035388 (TxfRaiseOnTempTransLock.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1400402B4 (TxfWaitForEnlistmentCompletion.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1400FB51C (TxfChargeQuotaToTxfFcb.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1400FDB58 (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfFsctlCreateMiniversion @ 0x1400FE2F4 (TxfFsctlCreateMiniversion.c)
 *     TxfRollbackToSavepoint @ 0x140111948 (TxfRollbackToSavepoint.c)
 *     TxfAddLinkForRename @ 0x14016F5E8 (TxfAddLinkForRename.c)
 *     TxfInsertIsoNames @ 0x140170300 (TxfInsertIsoNames.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsCheckScbForLinkRemoval @ 0x140188124 (NtfsCheckScbForLinkRemoval.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x14018D3D8 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

_DWORD *__fastcall TxfSearchAddTxfFcbCleanupList(__int64 a1, __int64 a2, int a3, char a4, char a5)
{
  _QWORD *v5; // rbx
  _QWORD *v7; // rax
  char v8; // dl
  _DWORD *v10; // rdi
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx

  v5 = (_QWORD *)(a1 + 440);
  v7 = *(_QWORD **)(a1 + 440);
  v8 = 0;
  if ( !v7 )
  {
    *(_QWORD *)(a1 + 448) = a1 + 440;
    v7 = (_QWORD *)(a1 + 440);
    *v5 = v5;
  }
  if ( !a5 )
  {
    while ( v7 != v5 )
    {
      v10 = v7 - 7;
      if ( *(v7 - 6) == a2 )
      {
        v8 = 1;
        goto LABEL_5;
      }
      v7 = (_QWORD *)*v7;
    }
  }
  v10 = 0LL;
LABEL_5:
  if ( !a4 && !v8 )
  {
    v10 = ExAllocateFromLookasideListEx(&TxfFcbCleanupLookasideList);
    memset(v10, 0, 0x48uLL);
    *v10 = 4720408;
    *((_QWORD *)v10 + 1) = a2;
    switch ( a3 )
    {
      case 1:
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) + 6176LL));
        v11 = *(_QWORD *)(a2 + 40);
        ++*(_WORD *)(a2 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v11 + 16) + 6176LL));
        break;
      case 2:
        ++*(_DWORD *)(a2 + 28);
        break;
      case 3:
        ++*(_DWORD *)(a2 + 4);
        break;
    }
    v10[4] = a3;
    v12 = v10 + 14;
    v13 = *v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 )
      __fastfail(3u);
    *v12 = v13;
    *((_QWORD *)v10 + 8) = v5;
    *(_QWORD *)(v13 + 8) = v12;
    *v5 = v12;
  }
  return v10;
}
