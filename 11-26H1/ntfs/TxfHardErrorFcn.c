/*
 * XREFs of TxfHardErrorFcn @ 0x140001480
 * Callers:
 *     TxfProcessCancelList @ 0x1400020C0 (TxfProcessCancelList.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1400BAEEC (TxfSetupForDeferredAbortPriv.c)
 *     TxfProcessTransactionSummaryRecord @ 0x140104818 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x140104B8C (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x14010747C (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfAdvanceBaseLsn @ 0x1401076E0 (TxfAdvanceBaseLsn.c)
 *     TxfProcessRedoCancelRecord @ 0x14010B52C (TxfProcessRedoCancelRecord.c)
 *     TxfTransSwitchLoggingMode @ 0x1401122D4 (TxfTransSwitchLoggingMode.c)
 *     TxfAddFileIdentityToLogRec @ 0x14016F48C (TxfAddFileIdentityToLogRec.c)
 *     TxfWriteMoveAttrLogRecord @ 0x14018BAFC (TxfWriteMoveAttrLogRecord.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     TxfProcessDeferredAbortQueue @ 0x1401E70A0 (TxfProcessDeferredAbortQueue.c)
 *     TxfFlushToLsn @ 0x14020F1C8 (TxfFlushToLsn.c)
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 *     TxfThawRmForSnapshot @ 0x14023CAF0 (TxfThawRmForSnapshot.c)
 *     TxfUpdateTopsMetadataStream @ 0x14023CF64 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x14023D4E0 (TxfTransMgrCheckpoint.c)
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 *     TxfTransMgrPrepareCommit @ 0x14025A234 (TxfTransMgrPrepareCommit.c)
 *     TxfKtmNotification @ 0x14025B260 (TxfKtmNotification.c)
 *     TxfRollforwardUndo @ 0x1402A322C (TxfRollforwardUndo.c)
 * Callees:
 *     TxfRmInForcedRecovery @ 0x1400366E0 (TxfRmInForcedRecovery.c)
 *     TxfMarkRmForShutdown @ 0x14003BF30 (TxfMarkRmForShutdown.c)
 *     TxfQueueDelayedRmWorkItem @ 0x14004186C (TxfQueueDelayedRmWorkItem.c)
 *     McTemplateU0qdpjd_EtwWriteTransfer @ 0x140052400 (McTemplateU0qdpjd_EtwWriteTransfer.c)
 */

__int64 __fastcall TxfHardErrorFcn(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v6; // r11
  int v7; // ecx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  signed __int32 v11; // r8d
  int v12; // r9d
  int v13; // r10d
  __int64 v14; // r11
  __int64 result; // rax
  signed __int32 v16; // eax

  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0qdpjd_EtwWriteTransfer(a1, a2, HIWORD(a4), (unsigned __int16)a4, a2, a2 + 672, a3);
  }
  v6 = 0x408000001LL;
  if ( a3 == -1073741801
    || (unsigned int)(a3 + 1073741697) <= 0x22 && _bittest64(&v6, a3 + 1073741697)
    || a3 == -1072103347 )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( a3 == -1072037841
         || a3 == -1072037845
         || a3 == -1073741496
         || (unsigned int)(a3 + 1073741811) <= 0x15 && (v7 = 2097219, _bittest(&v7, a3 + 1073741811))
         || (v8 = (unsigned int)(a3 + 1073741667), (unsigned int)v8 <= 0x23)
         && (v9 = 0x800000041LL, _bittest64(&v9, v8))
         || a3 == -1073741202
         || a3 == -2147483626
         || a3 == -1073741435 )
  {
    v10 = *(_QWORD *)(a2 + 16);
    if ( (*(_DWORD *)(v10 + 4) & 4) != 0 || (*(_DWORD *)(v10 + 6436) & 4) != 0 )
      ++*((_DWORD *)TxfData + 4);
  }
  if ( !(unsigned __int8)TxfRmInForcedRecovery(a2, a2, 4LL, 3222929451LL)
    || _bittest((const signed __int32 *)(a2 + 136), 0x18u)
    || a3 == v12
    || a3 == v13
    || (result = (unsigned int)(a3 + 1073741697), (unsigned int)result <= 0x22)
    && (result = (int)result, _bittest64(&v14, (int)result)) )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8008000u);
    v16 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), v11, v11);
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) && v16 == 2
      || v16 == 1 && _bittest((const signed __int32 *)(a2 + 136), 0x18u) )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x80000u);
    }
    if ( !*(_DWORD *)(a2 + 8988) )
    {
      *(_DWORD *)(a2 + 8988) = a3;
      if ( (a3 & 0x1FF0000) == 0x1A0000 )
        ClfsPrivQueryErrorState(*(_QWORD *)(a2 + 512), 52LL, a2 + 8992);
    }
    TxfMarkRmForShutdown(a2);
    return TxfQueueDelayedRmWorkItem(a2);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x10000u);
  }
  return result;
}
