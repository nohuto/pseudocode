/*
 * XREFs of NtfsExceptionFilter @ 0x140024D00
 * Callers:
 *     NtfsCheckUsnTimeOutWorker @ 0x14000D8E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAsyncCachedReadRequest @ 0x140010480 (NtfsAsyncCachedReadRequest.c)
 *     NtfsFsdWrite @ 0x140017F10 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140018A80 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsCommonReadCallout @ 0x140036C30 (NtfsCommonReadCallout.c)
 *     TxfThawRmsWorker @ 0x1400536B0 (TxfThawRmsWorker.c)
 *     TxfActOnFileExceptionFilter @ 0x140053BF0 (TxfActOnFileExceptionFilter.c)
 *     TxfKtmNotificationExceptionFilter @ 0x140054B08 (TxfKtmNotificationExceptionFilter.c)
 *     NtfsCommonWriteCallout @ 0x1400564A0 (NtfsCommonWriteCallout.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1400D2E50 (NtfsCommonSetInformationCallout.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E17F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsRepairObjectId @ 0x1400E40D0 (NtfsRepairObjectId.c)
 *     NtfsMarkUserLimit @ 0x1400E6CE0 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1400E7AB0 (NtfsRepairQuotaIndex.c)
 *     NtfsNotifyAccessCheck @ 0x1400E9918 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1400FAD3C (TxfAsynchronousRmShutdown.c)
 *     TxfFsctlModifyRm @ 0x1400FF990 (TxfFsctlModifyRm.c)
 *     TxfTransMgrRebuildIsolation @ 0x140104B8C (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x14010747C (TxfAddLogContainerForLFFInRecovery.c)
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 *     NtfsRestartUsnJournalWorker @ 0x1401155B0 (NtfsRestartUsnJournalWorker.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x140127E90 (NtfsFsdSetInformation.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x140166EA0 (NtfsFsdClose.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsFsdDirectoryControl @ 0x14019F840 (NtfsFsdDirectoryControl.c)
 *     NtfsCommonQueryOpen @ 0x1401A43D0 (NtfsCommonQueryOpen.c)
 *     NtfsCommonCreateCallout @ 0x1401A4780 (NtfsCommonCreateCallout.c)
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfIoCreateFile @ 0x1401C0B60 (TxfIoCreateFile.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1401C1FF0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonCleanupCallout @ 0x1401C7770 (NtfsCommonCleanupCallout.c)
 *     NtfsFsdCleanup @ 0x1401C79C0 (NtfsFsdCleanup.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 *     NtfsFsdFileSystemControl @ 0x1401D9FC0 (NtfsFsdFileSystemControl.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     TxfDeleteLinks @ 0x1401E632C (TxfDeleteLinks.c)
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     NtOfsPostNewLength @ 0x140202810 (NtOfsPostNewLength.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x14020A5E8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x14020BF84 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCommonFlushBuffersCallout @ 0x140210130 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsFsdFlushBuffers @ 0x1402146A0 (NtfsFsdFlushBuffers.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdDeviceControl @ 0x14021D200 (NtfsFsdDeviceControl.c)
 *     TxfShutdownVolumeNoRaise @ 0x14021FF58 (TxfShutdownVolumeNoRaise.c)
 *     NtfsFsdLockControl @ 0x140226FE0 (NtfsFsdLockControl.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x140239BD0 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsTelemetryVolumeInfo @ 0x14023A4AC (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x14023BCF4 (NtfsGetAllocatedClustersCount.c)
 *     TxfThawRmForSnapshot @ 0x14023CAF0 (TxfThawRmForSnapshot.c)
 *     TxfTransMgrCheckpoint @ 0x14023D4E0 (TxfTransMgrCheckpoint.c)
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 *     NtfsFsdPnp @ 0x140248FA0 (NtfsFsdPnp.c)
 *     NtfsPostCreateCallout @ 0x140258510 (NtfsPostCreateCallout.c)
 *     TxfTransMgrPrepareCommit @ 0x14025A234 (TxfTransMgrPrepareCommit.c)
 *     NtfsCommonDispatchCallout @ 0x14025AF30 (NtfsCommonDispatchCallout.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140263060 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsSpecialDispatch @ 0x140266A20 (NtfsSpecialDispatch.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 *     NtfsFlushCacheCallout @ 0x14026DA90 (NtfsFlushCacheCallout.c)
 *     TxfScavengeTxfIds @ 0x14027BE90 (TxfScavengeTxfIds.c)
 *     NtfsCreateUsnJournal @ 0x1402805BC (NtfsCreateUsnJournal.c)
 *     TxfRollforwardUndo @ 0x1402A322C (TxfRollforwardUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptionBreakPointTest @ 0x140025150 (NtfsCorruptionBreakPointTest.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x140030A64 (McTemplateU0q_EtwWriteTransfer.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x140041984 (NtfsRepairGetTopLevelIrpContext.c)
 *     McTemplateK0jmztzzzzzqjqtzph_EtwWriteTransfer @ 0x14004BF54 (McTemplateK0jmztzzzzzqjqtzph_EtwWriteTransfer.c)
 *     McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer @ 0x14004C284 (McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer.c)
 *     NtfsCaptureStackBackTrace @ 0x14004FFCC (NtfsCaptureStackBackTrace.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned int **a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  int v6; // eax
  int v7; // edx
  __int16 v8; // cx
  int v9; // eax
  _BYTE *v10; // r14
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 TopLevelIrpContext; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // edx
  int v23; // ecx
  __int64 v24; // rcx
  const WCHAR *v25; // rsi
  const WCHAR *v26; // r12
  const WCHAR *v27; // rdx
  int v28; // r13d
  int v29; // r15d
  const WCHAR *v30; // rdx
  const WCHAR *v31; // rdx
  const WCHAR *v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rdi
  int v35; // edi
  _OWORD *v36; // rax
  _OWORD *ActivityIdThread; // rax
  __int64 v38; // rdx
  int v39; // [rsp+88h] [rbp-B8h]
  __int64 v40; // [rsp+C0h] [rbp-80h]
  __int64 v41; // [rsp+C8h] [rbp-78h]
  __int64 v42; // [rsp+D0h] [rbp-70h]
  __int64 v43; // [rsp+D8h] [rbp-68h]
  _BYTE v44[24]; // [rsp+E0h] [rbp-60h] BYREF
  _QWORD v45[20]; // [rsp+100h] [rbp-40h] BYREF

  v4 = **a2;
  if ( NtfsStatusDebugFlags
    && v4
    && v4 != 294
    && v4 - 298 > 1
    && v4 < 0xFFFFFFED
    && v4 != -1073741608
    && v4 != -1073741802
    && v4 != -1073741807
    && v4 + 2147483643 > 1
    && v4 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v4, 0x190818u);
  }
  if ( !FsRtlIsNtstatusExpected(**a2) )
    return 0LL;
  if ( v4 == -1073741818 && (*a2)[6] >= 3 )
  {
    v4 = (*a2)[12];
    if ( v4 == -1073741740 )
      v4 = -1073741608;
  }
  if ( BugCheckParameter2 )
  {
    if ( *(_BYTE *)(BugCheckParameter2 + 32) == 13
      && *(_BYTE *)(BugCheckParameter2 + 33) == 1
      && (v4 == -1073741566 || v4 == -1073741774 || v4 == -1073741741) )
    {
      v17 = *(_QWORD *)(BugCheckParameter2 + 104);
      if ( v17 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(v17 + 248) + 16LL);
        if ( (*(_DWORD *)(v18 + 48) & 0x100) != 0 && (*(_DWORD *)(v17 + 4) & 0x10) == 0 )
        {
          if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x100000LL) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v18, &ntfsdata_c2189, v4);
          }
          KeBugCheckEx(0x24u, 0xB400190895uLL, BugCheckParameter2, (int)v4, 0LL);
        }
      }
    }
    NtfsCorruptionBreakPointTest(BugCheckParameter2, v4);
    if ( v4 == -1073741566 || v4 == -1073741774 || v4 == -1073741741 )
    {
      v12 = *(_QWORD *)(BugCheckParameter2 + 104);
      if ( v12 )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v12 + 5528)
          && (v4 != -1073741566 || (*(_DWORD *)(BugCheckParameter2 + 436) & 0x80008) == 0) )
        {
          TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(BugCheckParameter2, v5);
          *(_DWORD *)(TopLevelIrpContext + 4) |= 0x80000000;
        }
      }
    }
    v6 = *(_DWORD *)(BugCheckParameter2 + 12);
    v7 = *(_DWORD *)(BugCheckParameter2 + 4);
    if ( (v6 & 1) == 0 )
    {
      v7 |= 0x800u;
      *(_DWORD *)(BugCheckParameter2 + 4) = v7;
    }
    v8 = v7;
    *(_DWORD *)(BugCheckParameter2 + 12) = v6 | 1;
    if ( BugCheckParameter2 == *(_QWORD *)(BugCheckParameter2 + 144) )
    {
      v9 = *(_DWORD *)(BugCheckParameter2 + 24);
      if ( v9 == -1073741432 || v9 == -1073741608 )
      {
        v8 = v7;
        v4 = *(_DWORD *)(BugCheckParameter2 + 24);
        *(_DWORD *)(BugCheckParameter2 + 4) = v7 | 0x10000000;
      }
    }
    LODWORD(v10) = 0;
    if ( (v8 & 0x100) == 0 )
    {
      if ( v4 == -1073741432 )
      {
        v15 = *(_QWORD *)(BugCheckParameter2 + 104);
        *(_DWORD *)(BugCheckParameter2 + 392) = 0;
        *(_DWORD *)(v15 + 6656) = 1;
      }
      if ( !FsRtlIsNtstatusExpected(v4) || v4 == -1073741437 )
      {
        if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x100000LL) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer(v13, &ntfsdata_c2309, v4);
        }
        KeBugCheckEx(0x24u, 0xB50019090DuLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
      }
      if ( v4 == -1073741756 && *(_BYTE *)(BugCheckParameter2 + 32) == 4 )
      {
        v16 = *(_QWORD *)(BugCheckParameter2 + 112);
        if ( v16 )
        {
          if ( (*(_DWORD *)(v16 + 16) & 2) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x1908FBu);
            v4 = -1073741740;
          }
        }
      }
      if ( *(int *)(BugCheckParameter2 + 24) >= 0 )
      {
        if ( NtfsStatusDebugFlags
          && v4
          && v4 != 294
          && v4 - 298 > 1
          && v4 < 0xFFFFFFED
          && v4 != -1073741608
          && v4 != -1073741802
          && v4 != -1073741807
          && v4 + 2147483643 > 1
          && v4 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v4, 0x190900u);
        }
        *(_DWORD *)(BugCheckParameter2 + 24) = v4;
      }
    }
    *(_DWORD *)(BugCheckParameter2 + 4) &= ~0x100u;
    if ( v4 == -1073741432 )
    {
      *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 144) + 200LL) = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 104)
                                                                             + 824LL);
      ++*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 104) + 4852LL);
      if ( dword_140096174 )
      {
        if ( (unsigned __int8)(byte_140096178 - 1) > 1u
          && (qword_140096160 & 1) != 0
          && (qword_140096168 & 1) == qword_140096168
          && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x100000) == 0 )
        {
          memset(v45, 0, sizeof(v45));
          NtfsCaptureStackBackTrace(v21, v20, v45);
          if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000000) != 0 )
          {
            McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer(
              v23,
              v22,
              *(_DWORD *)(BugCheckParameter2 + 392),
              v45[0],
              v45[1],
              v45[2],
              v45[3],
              v45[4],
              v45[5],
              v45[6],
              v45[7],
              v45[8],
              v45[9],
              v45[10],
              v45[11],
              v45[12],
              v45[13],
              v45[14],
              v45[15],
              v45[16],
              v45[17],
              v45[18],
              v45[19]);
          }
        }
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
      {
        v24 = *(_QWORD *)(BugCheckParameter2 + 104);
        v25 = &word_140066E08;
        *(_QWORD *)&v44[16] = 0LL;
        v26 = &word_140066E08;
        v27 = &word_140066E08;
        *(_OWORD *)v44 = 0LL;
        v28 = *(_DWORD *)(v24 + 6660);
        if ( *(_QWORD *)(v24 + 6736) )
          v26 = *(const WCHAR **)(v24 + 6736);
        v29 = (*(_DWORD *)(v24 + 28) >> 2) & 1;
        if ( (unsigned int)(v28 - 1) > 0x13 )
          LOBYTE(v28) = 0;
        if ( *(_QWORD *)(v24 + 6720) )
          v27 = *(const WCHAR **)(v24 + 6720);
        v40 = (__int64)v27;
        v30 = &word_140066E08;
        if ( *(_QWORD *)(v24 + 6704) )
          v30 = *(const WCHAR **)(v24 + 6704);
        v41 = (__int64)v30;
        v31 = &word_140066E08;
        if ( *(_QWORD *)(v24 + 6688) )
          v31 = *(const WCHAR **)(v24 + 6688);
        v42 = (__int64)v31;
        v32 = &word_140066E08;
        if ( *(_QWORD *)(v24 + 6672) )
          v32 = *(const WCHAR **)(v24 + 6672);
        v43 = (__int64)v32;
        if ( *(_QWORD *)(v24 + 7864) )
          v25 = *(const WCHAR **)(v24 + 7864);
        if ( (*(_DWORD *)(v24 + 4) & 0xC00) != 0x800
          && (v33 = *(_QWORD *)(v24 + 248)) != 0
          && (v34 = *(_QWORD *)(v33 + 16)) != 0 )
        {
          v35 = (*(_DWORD *)(v34 + 48) >> 8) & 1;
        }
        else
        {
          LOBYTE(v35) = 0;
        }
        v36 = *(_OWORD **)(BugCheckParameter2 + 120);
        if ( v36 )
        {
          *(_OWORD *)&v44[8] = *v36;
          v10 = &v44[8];
        }
        else
        {
          ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v24);
          if ( ActivityIdThread )
          {
            v10 = &v44[8];
            *(_OWORD *)&v44[8] = *ActivityIdThread;
          }
        }
        v38 = *(_QWORD *)(BugCheckParameter2 + 104);
        McTemplateK0jmztzzzzzqjqtzph_EtwWriteTransfer(
          *(_QWORD *)(v38 + 7880),
          v38,
          (_DWORD)v10,
          v38 + 7824,
          v38 + 8528,
          *(_QWORD *)(v38 + 7880),
          v35,
          (__int64)v25,
          v43,
          v42,
          v41,
          v40,
          v28,
          v38 + 7808,
          *(_DWORD *)(v38 + 6792),
          v29,
          (__int64)v26,
          v39,
          *(_WORD *)(BugCheckParameter2 + 392));
      }
    }
  }
  else if ( !FsRtlIsNtstatusExpected(v4) || v4 == -1073741437 )
  {
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
      McTemplateU0q_EtwWriteTransfer(v14, &ntfsdata_c2155, v4);
    KeBugCheckEx(0x24u, 0xB300190873uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
  }
  return 1LL;
}
