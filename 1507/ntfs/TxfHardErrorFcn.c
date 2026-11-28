/*
 * XREFs of TxfHardErrorFcn @ 0x1C0040BDC
 * Callers:
 *     TxfProcessCancelList @ 0x1C0002E54 (TxfProcessCancelList.c)
 *     TxfAdvanceBaseLsn @ 0x1C0047180 (TxfAdvanceBaseLsn.c)
 *     TxfKtmNotification @ 0x1C00482E0 (TxfKtmNotification.c)
 *     TxfMakeRmLive @ 0x1C0112AA8 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C01142A4 (TxfTransMgrCheckpoint.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01152A8 (TxfUpdateTopsMetadataStream.c)
 *     TxfRollforwardRedo @ 0x1C0115AD0 (TxfRollforwardRedo.c)
 *     TxfRollforwardUndo @ 0x1C011A48C (TxfRollforwardUndo.c)
 *     TxfFlushToLsn @ 0x1C011B344 (TxfFlushToLsn.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0127080 (TxfProcessDeferredAbortQueue.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01B5E24 (TxfSetupForDeferredAbortPriv.c)
 *     TxfThawRmForSnapshot @ 0x1C01B7E78 (TxfThawRmForSnapshot.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01C1DC0 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01C210C (TxfTransMgrRebuildIsolation.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01C71BC (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C01C72F4 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfProcessRedoCancelRecord @ 0x1C01CCFD8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01DA894 (TxfTransSwitchLoggingMode.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 * Callees:
 *     ClfsPrivQueryErrorState_0 @ 0x1C0001008 (ClfsPrivQueryErrorState_0.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0023DF0 (TxfQueueDelayedRmWorkItem.c)
 *     TxfMarkRmForShutdown @ 0x1C0041760 (TxfMarkRmForShutdown.c)
 *     TxfRmInForcedRecovery @ 0x1C0041EC0 (TxfRmInForcedRecovery.c)
 *     WPP_SF_Ldq_guid_d @ 0x1C0042B7C (WPP_SF_Ldq_guid_d.c)
 */

void __fastcall TxfHardErrorFcn(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v6; // rdx
  __int64 v7; // r10
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // ecx
  __int64 v11; // rcx
  char v12; // al
  int v13; // r8d
  int v14; // r9d
  __int64 v15; // r10
  __int64 v16; // rdx
  signed __int32 v17; // eax

  v6 = a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_Ldq_guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (unsigned __int16)a4,
      a3,
      HIWORD(a4),
      (unsigned __int16)a4,
      a2,
      a2 + 672);
  }
  v7 = 0x408000001LL;
  if ( (unsigned int)(a3 + 1073741697) <= 0x22 && _bittest64(&v7, a3 + 1073741697)
    || a3 == -1073741801
    || a3 == -1072103347 )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( a3 == -1072037845
         || a3 == -1073741202
         || a3 == -1073741435
         || a3 == -1073741496
         || (v8 = (unsigned int)(a3 + 1073741667), (unsigned int)v8 <= 0x23)
         && (v9 = 0x800000041LL, _bittest64(&v9, v8))
         || (unsigned int)(a3 + 1073741811) <= 0x15 && (v10 = 2097219, _bittest(&v10, a3 + 1073741811))
         || a3 == -2147483626
         || a3 == -1072037841 )
  {
    v11 = *(_QWORD *)(a2 + 16);
    if ( (*(_DWORD *)(v11 + 4) & 4) != 0 || (*(_DWORD *)(v11 + 6500) & 4) != 0 )
      ++*((_DWORD *)TxfData + 4);
  }
  v12 = TxfRmInForcedRecovery(a2, v6, 3221225495LL, 3222929451LL);
  v16 = 0x1000000LL;
  if ( !v12
    || (*(_DWORD *)(a2 + 136) & 0x1000000) != 0
    || (unsigned int)(a3 + 1073741697) <= 0x22 && _bittest64(&v15, a3 + 1073741697)
    || a3 == v13
    || a3 == v14 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8008000u);
    v17 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4);
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) && v17 == 2
      || v17 == 1 && (*(_DWORD *)(a2 + 136) & 0x1000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x80000u);
    }
    if ( !*(_DWORD *)(a2 + 8988) )
    {
      *(_DWORD *)(a2 + 8988) = a3;
      if ( (a3 & 0x1FF0000) == 0x1A0000 )
        ClfsPrivQueryErrorState_0();
    }
    TxfMarkRmForShutdown(a2, v16);
    TxfQueueDelayedRmWorkItem(a2);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x10000u);
  }
}
