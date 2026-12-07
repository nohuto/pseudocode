/*
 * XREFs of NtfsExceptionFilter
 * Callers:
 *     NtfsAsyncCachedReadRequest
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCommonCleanupCallout
 *     NtfsCommonCreateCallout
 *     NtfsCommonDispatchCallout
 *     NtfsCommonFlushBuffersCallout
 *     NtfsCommonQueryOpen
 *     NtfsCommonReadCallout
 *     NtfsCommonSetInformationCallout
 *     NtfsCommonWriteCallout
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushCacheCallout
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDirectoryControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFileSystemControl
 *     NtfsFsdFlushBuffers
 *     NtfsFsdLockControl
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdSetInformation
 *     NtfsFsdWrite
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsGetAllocatedClustersCount
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsMarkUserLimit
 *     NtfsMountVolume
 *     NtfsNotifyAccessCheck
 *     NtfsPerformHotFix
 *     NtfsPostCreateCallout
 *     NtfsRepairItem
 *     NtfsRepairObjectId
 *     NtfsRepairQuotaIndex
 *     NtfsRestartUsnJournalWorker
 *     NtfsSpecialDispatch
 *     NtfsTelemetryVolumeInfo
 *     NtfsUpdateDynamicRegistrySettings
 *     NtOfsPostNewLength
 *     TxfActOnFileExceptionFilter
 *     TxfAddLogContainerForLFFInRecovery
 *     TxfAsynchronousRmShutdown
 *     TxfDeleteLinks
 *     TxfFsctlModifyRm
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfKtmNotificationExceptionFilter
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfScavengeTxfIds
 *     TxfShutdownVolumeNoRaise
 *     TxfThawRmForSnapshot
 *     TxfThawRmsWorker
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 *     TxfTransMgrAbort
 *     TxfTransMgrCheckpoint
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jmztzzzzzqjqtzph_EtwWriteTransfer
 *     McTemplateU0q_EtwWriteTransfer
 *     McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer
 *     memset
 *     NtfsCaptureStackBackTrace
 *     NtfsCorruptionBreakPointTest
 *     NtfsRepairGetTopLevelIrpContext
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned int **a2)
{
  unsigned int v4; // edi
  int v5; // eax
  int v6; // edx
  __int16 v7; // cx
  int v8; // eax
  const GUID *v9; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  _LIST_ENTRY *TopLevelIrpContext; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  const wchar_t *v24; // rsi
  const wchar_t *v25; // r12
  const WCHAR *v26; // rdx
  int v27; // r13d
  int v28; // r15d
  const WCHAR *v29; // rdx
  const WCHAR *v30; // rdx
  const WCHAR *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rdi
  int v34; // edi
  _OWORD *v35; // rax
  LPCGUID ActivityIdThread; // rax
  __int64 v37; // rdx
  int v38; // [rsp+88h] [rbp-B8h]
  const wchar_t *v39; // [rsp+C0h] [rbp-80h]
  const wchar_t *v40; // [rsp+C8h] [rbp-78h]
  const wchar_t *v41; // [rsp+D0h] [rbp-70h]
  const wchar_t *v42; // [rsp+D8h] [rbp-68h]
  _BYTE v43[24]; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v44[20]; // [rsp+100h] [rbp-40h] BYREF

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
  {
    return 0LL;
  }
  if ( v4 == -1073741818 && (*a2)[6] >= 3 )
  {
    v4 = (*a2)[12];
    if ( v4 == -1073741740 )
    {
      v4 = -1073741608;
    }
  }
  if ( BugCheckParameter2 )
  {
    if ( *(_BYTE *)(BugCheckParameter2 + 32) == 13
      && *(_BYTE *)(BugCheckParameter2 + 33) == 1
      && (v4 == -1073741566 || v4 == -1073741774 || v4 == -1073741741) )
    {
      v16 = *(_QWORD *)(BugCheckParameter2 + 104);
      if ( v16 )
      {
        v17 = *(_QWORD *)(*(_QWORD *)(v16 + 248) + 16LL);
        if ( (*(_DWORD *)(v17 + 48) & 0x100) != 0 && (*(_DWORD *)(v16 + 4) & 0x10) == 0 )
        {
          if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v17, &ntfsdata_c2189, v4);
          }
          KeBugCheckEx(0x24u, 0xB400190895uLL, BugCheckParameter2, (int)v4, 0LL);
        }
      }
    }
    NtfsCorruptionBreakPointTest(BugCheckParameter2, v4);
    if ( v4 == -1073741566 || v4 == -1073741774 || v4 == -1073741741 )
    {
      v11 = *(_QWORD *)(BugCheckParameter2 + 104);
      if ( v11 )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v11 + 5528)
          && (v4 != -1073741566 || (*(_DWORD *)(BugCheckParameter2 + 436) & 0x80008) == 0) )
        {
          TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(BugCheckParameter2);
          HIDWORD(TopLevelIrpContext->Flink) |= 0x80000000;
        }
      }
    }
    v5 = *(_DWORD *)(BugCheckParameter2 + 12);
    v6 = *(_DWORD *)(BugCheckParameter2 + 4);
    if ( (v5 & 1) == 0 )
    {
      v6 |= 0x800u;
      *(_DWORD *)(BugCheckParameter2 + 4) = v6;
    }
    v7 = v6;
    *(_DWORD *)(BugCheckParameter2 + 12) = v5 | 1;
    if ( BugCheckParameter2 == *(_QWORD *)(BugCheckParameter2 + 144) )
    {
      v8 = *(_DWORD *)(BugCheckParameter2 + 24);
      if ( v8 == -1073741432 || v8 == -1073741608 )
      {
        v7 = v6;
        v4 = *(_DWORD *)(BugCheckParameter2 + 24);
        *(_DWORD *)(BugCheckParameter2 + 4) = v6 | 0x10000000;
      }
    }
    v9 = 0LL;
    if ( (v7 & 0x100) == 0 )
    {
      if ( v4 == -1073741432 )
      {
        v14 = *(_QWORD *)(BugCheckParameter2 + 104);
        *(_DWORD *)(BugCheckParameter2 + 392) = 0;
        *(_DWORD *)(v14 + 6656) = 1;
      }
      if ( !FsRtlIsNtstatusExpected(v4) || v4 == -1073741437 )
      {
        if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer(v12, &ntfsdata_c2309, v4);
        }
        KeBugCheckEx(0x24u, 0xB50019090DuLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
      }
      if ( v4 == -1073741756 && *(_BYTE *)(BugCheckParameter2 + 32) == 4 )
      {
        v15 = *(_QWORD *)(BugCheckParameter2 + 112);
        if ( v15 )
        {
          if ( (*(_DWORD *)(v15 + 16) & 2) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x1908FBu);
            }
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
          memset(v44, 0, sizeof(v44));
          NtfsCaptureStackBackTrace(v20, v19, v44);
          if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000000) != 0 )
          {
            McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer(
              v22,
              v21,
              *(_DWORD *)(BugCheckParameter2 + 392),
              v44[0],
              v44[1],
              v44[2],
              v44[3],
              v44[4],
              v44[5],
              v44[6],
              v44[7],
              v44[8],
              v44[9],
              v44[10],
              v44[11],
              v44[12],
              v44[13],
              v44[14],
              v44[15],
              v44[16],
              v44[17],
              v44[18],
              v44[19]);
          }
        }
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
      {
        v23 = *(_QWORD *)(BugCheckParameter2 + 104);
        v24 = &word_140066E08;
        *(_QWORD *)&v43[16] = 0LL;
        v25 = &word_140066E08;
        v26 = &word_140066E08;
        *(_OWORD *)v43 = 0LL;
        v27 = *(_DWORD *)(v23 + 6660);
        if ( *(_QWORD *)(v23 + 6736) )
        {
          v25 = *(const wchar_t **)(v23 + 6736);
        }
        v28 = (*(_DWORD *)(v23 + 28) >> 2) & 1;
        if ( (unsigned int)(v27 - 1) > 0x13 )
        {
          LOBYTE(v27) = 0;
        }
        if ( *(_QWORD *)(v23 + 6720) )
        {
          v26 = *(const WCHAR **)(v23 + 6720);
        }
        v39 = v26;
        v29 = &word_140066E08;
        if ( *(_QWORD *)(v23 + 6704) )
        {
          v29 = *(const WCHAR **)(v23 + 6704);
        }
        v40 = v29;
        v30 = &word_140066E08;
        if ( *(_QWORD *)(v23 + 6688) )
        {
          v30 = *(const WCHAR **)(v23 + 6688);
        }
        v41 = v30;
        v31 = &word_140066E08;
        if ( *(_QWORD *)(v23 + 6672) )
        {
          v31 = *(const WCHAR **)(v23 + 6672);
        }
        v42 = v31;
        if ( *(_QWORD *)(v23 + 7864) )
        {
          v24 = *(const wchar_t **)(v23 + 7864);
        }
        if ( (*(_DWORD *)(v23 + 4) & 0xC00) != 0x800
          && (v32 = *(_QWORD *)(v23 + 248)) != 0
          && (v33 = *(_QWORD *)(v32 + 16)) != 0 )
        {
          v34 = (*(_DWORD *)(v33 + 48) >> 8) & 1;
        }
        else
        {
          LOBYTE(v34) = 0;
        }
        v35 = *(_OWORD **)(BugCheckParameter2 + 120);
        if ( v35 )
        {
          *(_OWORD *)&v43[8] = *v35;
          v9 = (const GUID *)&v43[8];
        }
        else
        {
          ActivityIdThread = IoGetActivityIdThread();
          if ( ActivityIdThread )
          {
            v9 = (const GUID *)&v43[8];
            *(GUID *)&v43[8] = *ActivityIdThread;
          }
        }
        v37 = *(_QWORD *)(BugCheckParameter2 + 104);
        McTemplateK0jmztzzzzzqjqtzph_EtwWriteTransfer(
          *(_QWORD *)(v37 + 7880),
          v37,
          v9,
          v37 + 7824,
          v37 + 8528,
          *(const wchar_t **)(v37 + 7880),
          v34,
          v24,
          v42,
          v41,
          v40,
          v39,
          v27,
          v37 + 7808,
          *(_DWORD *)(v37 + 6792),
          v28,
          v25,
          v38,
          *(_WORD *)(BugCheckParameter2 + 392));
      }
    }
  }
  else if ( !FsRtlIsNtstatusExpected(v4) || v4 == -1073741437 )
  {
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
    {
      McTemplateU0q_EtwWriteTransfer(v13, &ntfsdata_c2155, v4);
    }
    KeBugCheckEx(0x24u, 0xB300190873uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
  }
  return 1LL;
}
