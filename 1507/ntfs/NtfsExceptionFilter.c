/*
 * XREFs of NtfsExceptionFilter @ 0x1C001E518
 * Callers:
 *     NtfsFlushCacheCallout @ 0x1C0001700 (NtfsFlushCacheCallout.c)
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsFsdRead @ 0x1C00075D0 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00155C0 (NtfsFsdWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0020A30 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsFsdLockControl @ 0x1C0039400 (NtfsFsdLockControl.c)
 *     NtfsRepairObjectId @ 0x1C003AD80 (NtfsRepairObjectId.c)
 *     TxfThawRmsWorker @ 0x1C00421E0 (TxfThawRmsWorker.c)
 *     TxfActOnFileExceptionFilter @ 0x1C0045A38 (TxfActOnFileExceptionFilter.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C0048C44 (TxfKtmNotificationExceptionFilter.c)
 *     NtfsFsdDirectoryControl @ 0x1C009D830 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C009F3C0 (NtfsFsdSetInformation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtOfsPostNewLength @ 0x1C00BD698 (NtOfsPostNewLength.c)
 *     NtfsFsdFileSystemControl @ 0x1C00BD860 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdClose @ 0x1C00C9DF0 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00CA600 (NtfsFsdCleanup.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBC50 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCreate @ 0x1C00CBEF0 (NtfsFsdCreate.c)
 *     NtfsCommonCreateCallout @ 0x1C00CC5D0 (NtfsCommonCreateCallout.c)
 *     NtfsCommonCleanupCallout @ 0x1C00D2C70 (NtfsCommonCleanupCallout.c)
 *     NtfsFsdDeviceControl @ 0x1C00DA060 (NtfsFsdDeviceControl.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DD5C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00EABF0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00F0C30 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsFspCloseInternal @ 0x1C00FAD2C (NtfsFspCloseInternal.c)
 *     NtfsNetworkOpenCreate @ 0x1C00FB690 (NtfsNetworkOpenCreate.c)
 *     NtfsFsdFlushBuffers @ 0x1C00FDD30 (NtfsFsdFlushBuffers.c)
 *     NtfsSpecialDispatch @ 0x1C0106600 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C010EB48 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C01142A4 (TxfTransMgrCheckpoint.c)
 *     TxfRollforwardRedo @ 0x1C0115AD0 (TxfRollforwardRedo.c)
 *     TxfDeleteLinks @ 0x1C0117134 (TxfDeleteLinks.c)
 *     TxfRollforwardUndo @ 0x1C011A48C (TxfRollforwardUndo.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C011C6F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFsdPnp @ 0x1C0125B30 (NtfsFsdPnp.c)
 *     TxfScavengeTxfIds @ 0x1C0127294 (TxfScavengeTxfIds.c)
 *     NtfsCreateUsnJournal @ 0x1C0179024 (NtfsCreateUsnJournal.c)
 *     NtfsMarkUserLimit @ 0x1C0192FC0 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C0193E60 (NtfsRepairQuotaIndex.c)
 *     NtfsNotifyAccessCheck @ 0x1C0197D44 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01A7C08 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01AAAB4 (TxfAsynchronousRmShutdown.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01B28EC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfThawRmForSnapshot @ 0x1C01B7E78 (TxfThawRmForSnapshot.c)
 *     TxfFsctlModifyRm @ 0x1C01BADE8 (TxfFsctlModifyRm.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01C210C (TxfTransMgrRebuildIsolation.c)
 *     TxfIoCreateFile @ 0x1C01C4CD4 (TxfIoCreateFile.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C01C72F4 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01DF2E0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01DFB40 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E0300 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C001E824 (NtfsCorruptionBreakPointTest.c)
 *     WPP_SF_LDqqqqqqqqqqqqqqqqqqqq @ 0x1C001E88C (WPP_SF_LDqqqqqqqqqqqqqqqqqqqq.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_D @ 0x1C0033990 (WPP_SF_D.c)
 *     Template_ph @ 0x1C003AA48 (Template_ph.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C003D8EC (NtfsRepairGetTopLevelIrpContext.c)
 */

__int64 __fastcall NtfsExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned __int32 **a2)
{
  __int128 *v2; // rsi
  unsigned __int32 v5; // edi
  __int64 v6; // rdx
  int v7; // eax
  unsigned __int32 v8; // eax
  PDEVICE_OBJECT v10; // rcx
  int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 TopLevelIrpContext; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int128 *ActivityIdThread; // rax
  ULONG BackTraceHash; // [rsp+D0h] [rbp-80h] BYREF
  __int128 *v19; // [rsp+D8h] [rbp-78h]
  __int128 v20; // [rsp+E0h] [rbp-70h] BYREF
  PVOID BackTrace[20]; // [rsp+F0h] [rbp-60h] BYREF

  v2 = 0LL;
  v5 = **a2;
  if ( (_BYTE)NtfsStatusDebugFlags && v5 )
    NtfsStatusTraceAndDebugInternal(0LL, v5, 1639812LL);
  if ( !FsRtlIsNtstatusExpected(**a2) )
    return 0LL;
  if ( v5 == -1073741818 && (*a2)[6] >= 3 )
  {
    v5 = (*a2)[12];
    if ( v5 == -1073741740 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1639877LL);
      v5 = -1073741608;
    }
  }
  if ( BugCheckParameter2 )
  {
    if ( *(_BYTE *)(BugCheckParameter2 + 24) == 13
      && *(_BYTE *)(BugCheckParameter2 + 25) == 1
      && (v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741) )
    {
      v12 = *(_QWORD *)(BugCheckParameter2 + 64);
      if ( v12 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 232) + 16LL) + 48LL) & 0x100) != 0
          && (*(_DWORD *)(v12 + 4) & 0x10) == 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*(_DWORD *)(BugCheckParameter2 + 12) & 0x100000) == 0 )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_c6e83e3d614cd57f34df489a652260be_Traceguids, v5);
          }
          KeBugCheckEx(0x24u, 0xB400190601uLL, BugCheckParameter2, (int)v5, 0LL);
        }
      }
    }
    NtfsCorruptionBreakPointTest(BugCheckParameter2, v5);
    if ( v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741 )
    {
      v13 = *(_QWORD *)(BugCheckParameter2 + 64);
      if ( v13 )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v13 + 5576)
          && (v5 != -1073741566 || (*(_DWORD *)(BugCheckParameter2 + 396) & 0x80008) == 0) )
        {
          TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(BugCheckParameter2);
          *(_DWORD *)(TopLevelIrpContext + 4) |= 0x80000000;
        }
      }
    }
    v7 = *(_DWORD *)(BugCheckParameter2 + 8);
    if ( (v7 & 1) == 0 )
      *(_DWORD *)(BugCheckParameter2 + 4) |= 0x800u;
    *(_DWORD *)(BugCheckParameter2 + 8) = v7 | 1;
    if ( BugCheckParameter2 == *(_QWORD *)(BugCheckParameter2 + 104) )
    {
      v8 = *(_DWORD *)(BugCheckParameter2 + 16);
      if ( v8 == -1073741608 || v8 == -1073741432 )
      {
        *(_DWORD *)(BugCheckParameter2 + 4) |= 0x10000000u;
        v5 = v8;
      }
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 4) & 0x100) == 0 )
    {
      if ( v5 == -1073741432 )
      {
        v15 = *(_QWORD *)(BugCheckParameter2 + 64);
        *(_DWORD *)(BugCheckParameter2 + 352) = 0;
        *(_DWORD *)(v15 + 6720) = 1;
      }
      if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*(_DWORD *)(BugCheckParameter2 + 12) & 0x100000) == 0 )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_c6e83e3d614cd57f34df489a652260be_Traceguids, v5);
        }
        KeBugCheckEx(0x24u, 0xB50019067DuLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
      }
      if ( v5 == -1073741756 && *(_BYTE *)(BugCheckParameter2 + 24) == 4 )
      {
        v16 = *(_QWORD *)(BugCheckParameter2 + 72);
        if ( v16 )
        {
          if ( (*(_DWORD *)(v16 + 16) & 2) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1640043LL);
            v5 = -1073741740;
          }
        }
      }
      if ( *(int *)(BugCheckParameter2 + 16) >= 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags && v5 )
          NtfsStatusTraceAndDebugInternal(0LL, v5, 1640048LL);
        *(_DWORD *)(BugCheckParameter2 + 16) = v5;
      }
    }
    *(_DWORD *)(BugCheckParameter2 + 4) &= ~0x100u;
    if ( v5 == -1073741432 )
    {
      v10 = *(PDEVICE_OBJECT *)(BugCheckParameter2 + 104);
      *((_QWORD *)v10 + 20) = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 832LL);
      ++*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4796LL);
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
      {
        BackTraceHash = 0;
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, BackTrace, &BackTraceHash);
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*(_DWORD *)(BugCheckParameter2 + 12) & 0x100000) == 0 )
        {
          WPP_SF_LDqqqqqqqqqqqqqqqqqqqq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            v6,
            v11,
            *(_DWORD *)(BugCheckParameter2 + 352),
            BackTraceHash,
            (char)BackTrace[0],
            (char)BackTrace[1],
            (char)BackTrace[2],
            (char)BackTrace[3],
            (char)BackTrace[4],
            (char)BackTrace[5],
            (char)BackTrace[6],
            (char)BackTrace[7],
            (char)BackTrace[8],
            (char)BackTrace[9],
            (char)BackTrace[10],
            (char)BackTrace[11],
            (char)BackTrace[12],
            (char)BackTrace[13],
            (char)BackTrace[14],
            (char)BackTrace[15],
            (char)BackTrace[16],
            (char)BackTrace[17],
            (char)BackTrace[18],
            (char)BackTrace[19]);
        }
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        ActivityIdThread = *(__int128 **)(BugCheckParameter2 + 80);
        if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v10)) != 0LL )
        {
          v2 = &v20;
          v20 = *ActivityIdThread;
        }
        v19 = v2;
        Template_ph(v10, v6, v2);
      }
    }
  }
  else if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_c6e83e3d614cd57f34df489a652260be_Traceguids, v5);
    }
    KeBugCheckEx(0x24u, 0xB3001905DFuLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
  }
  return 1LL;
}
