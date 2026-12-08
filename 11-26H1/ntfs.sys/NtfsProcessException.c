/*
 * XREFs of NtfsProcessException
 * Callers:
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
 *     NtfsCreateUsnJournal
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsFilterCallbackAcquireForCreateSection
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
 *     NtfsPerformHotFix
 *     NtfsRepairItem
 *     NtfsRestartUsnJournalWorker
 *     NtfsSpecialDispatch
 *     NtfsTelemetryVolumeInfo
 *     NtfsUpdateDynamicRegistrySettings
 *     TxfActOnFile
 *     TxfAddLogContainerForLFFInRecovery
 *     TxfAsynchronousRmShutdown
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateNewRMGuid
 *     TxfDeleteLinks
 *     TxfFsctlModifyRm
 *     TxfInitializeVolume
 *     TxfIoCreateFile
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
 *     ClearFlagInterlocked
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0pppdd_EtwWriteTransfer
 *     McTemplateU0ppppi_EtwWriteTransfer
 *     NtfsAbortTransaction
 *     NtfsAcquireFcbTableExclusive
 *     NtfsAddToNewThread
 *     NtfsAddToWorkqueInternal
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupIrpContext
 *     NtfsDeleteFcb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFindRollbackStructByType
 *     NtfsFreeRepairItem
 *     NtfsFreeRestartTableIndex
 *     NtfsInitializeIrpContextInternal
 *     NtfsLockUserBuffer
 *     NtfsPostRepairRequest
 *     NtfsPostVcbIsCorrupt
 *     NtfsProcessExceptionFilter
 *     NtfsProcessRollbackListPriv
 *     NtfsReleaseFcbTable
 *     NtfsReleaseVcb
 *     NtfsRepairGetTopLevelIrpContext
 *     NtfsRepairIsTopLevelRequest
 *     NtfsRestoreScbSnapshots
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     SetFlagInterlocked
 *     TxfDereferenceTransaction
 *     TxfProcessCancelList
 *     TxfRemoveTxfFcbCleanupStruct
 *     TxfRestoreIsoSnapshots
 *     TxfUndoChangesToTxfFcb
 */

__int64 __fastcall NtfsProcessException(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r14
  int v6; // r15d
  GUID *v7; // rsi
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r12
  int v11; // r14d
  __int64 v12; // r13
  __int64 v13; // r8
  __int64 v14; // rax
  char *v15; // rbx
  __int64 v16; // r13
  char *v17; // rax
  _QWORD **v18; // rdx
  _QWORD *v19; // rbx
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // r13
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rbx
  _IRP *v28; // r12
  __int64 v29; // rsi
  _QWORD *v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rax
  bool v33; // sf
  __int64 v34; // rbx
  char v36; // al
  bool v37; // r13
  char Data1; // al
  _IRP *v39; // rbx
  PIRP TopLevelIrp; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  char v42; // cl
  ULONG LowPart; // eax
  _BOOL8 v44; // r8
  ULONG Options; // r9d
  char v46; // r9
  char v47; // r8
  _MDL *v48; // rdx
  __int64 v49; // rcx
  _LIST_ENTRY *TopLevelIrpContext; // rax
  char IsTopLevelRequest; // al
  __int64 v52; // rbx
  _QWORD *v53; // rbx
  _QWORD *v54; // r13
  _QWORD *v55; // r12
  int v56; // eax
  __int64 v57; // rax
  _IRP *v58; // rbx
  int v59; // eax
  char v60; // [rsp+40h] [rbp-98h]
  __int64 v61; // [rsp+48h] [rbp-90h]
  __int64 v62; // [rsp+48h] [rbp-90h]
  _IRP *v63; // [rsp+50h] [rbp-88h]
  GUID *v64; // [rsp+58h] [rbp-80h] BYREF
  __int64 v65; // [rsp+60h] [rbp-78h]
  __int64 v66; // [rsp+68h] [rbp-70h]
  __int64 i; // [rsp+70h] [rbp-68h]
  _QWORD *v68; // [rsp+78h] [rbp-60h]
  __int64 v69; // [rsp+80h] [rbp-58h]
  _QWORD *v70; // [rsp+88h] [rbp-50h] BYREF
  __int64 v71; // [rsp+90h] [rbp-48h]
  _QWORD *v72; // [rsp+F8h] [rbp+20h] BYREF

  v4 = a2;
  v61 = a2;
  v6 = 0;
  v7 = 0LL;
  v64 = 0LL;
  v60 = 0;
  v72 = 0LL;
  v66 = 0LL;
  v63 = 0LL;
  v69 = 0LL;
  if ( NtfsStatusDebugFlags
    && a3
    && a3 != 294
    && a3 - 298 > 1
    && a3 < 0xFFFFFFED
    && a3 != -1073741608
    && a3 != -1073741802
    && a3 != -1073741807
    && a3 + 2147483643 > 1
    && a3 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, a3, 0x1909F9u);
  }
  v8 = (_DWORD *)(a1 + 16);
  if ( !a1 || (*v8 & 0x100000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer((__int64)v8, &ntfsdata_c2558, a1, a3);
      v8 = (_DWORD *)(a1 + 16);
    }
    v4 = v61;
  }
  if ( (!a1 || (*v8 & 0x100000) == 0) && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer((__int64)v8, &ntfsdata_c2565, a1, a3);
  }
  if ( a1 )
  {
    if ( a3 == -1073741432 )
    {
      v49 = *(_QWORD *)(a1 + 104);
      if ( v49 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v49 + 8LL * *(int *)(a1 + 392) + 9352));
      }
    }
    if ( (a3 == -1073741566 || a3 == -1073741774) && *(_QWORD *)(a1 + 384) )
    {
      TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
      a2 = *(_QWORD *)(a1 + 384);
      if ( (a2 & 1) == 0
        && (*(_DWORD *)(a1 + 12) & 0x8000000) == 0
        && (HIDWORD(TopLevelIrpContext->Blink) & 0x8000000) == 0
        && *(_QWORD *)(a1 + 104)
        && LOBYTE(TopLevelIrpContext[2].Flink) != 18
        && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
      {
        *(_DWORD *)(a1 + 4) |= 0x400u;
        v69 = a1;
        IsTopLevelRequest = NtfsRepairIsTopLevelRequest(a1);
        v9 = v4;
        if ( !IsTopLevelRequest )
        {
          v9 = 0LL;
        }
        v63 = (_IRP *)v9;
        goto LABEL_16;
      }
      if ( a2 && (a2 & 3) == 0 )
      {
        v52 = *(_QWORD *)(a2 + 152);
        NtfsFreeRepairItem(*(_QWORD **)(a1 + 384));
        *(_QWORD *)(a1 + 384) = 0LL;
        NtfsPostVcbIsCorrupt(a1, 0LL, 0LL, 0LL, v52);
        v10 = v61;
        v9 = 0LL;
        goto LABEL_17;
      }
      if ( (a2 & 2) != 0 )
      {
        a2 &= 0xFFFFFFFFFFFFFFFCuLL;
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 20), 0, 1) )
        {
          NtfsFreeRepairItem((_QWORD *)a2);
        }
        *(_QWORD *)(a1 + 384) = 0LL;
      }
    }
    v9 = 0LL;
LABEL_16:
    v10 = v61;
LABEL_17:
    v71 = v9;
    v11 = *(_DWORD *)(a1 + 24);
    v12 = *(_QWORD *)(a1 + 104);
    v65 = v12;
    v66 = v12;
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 808);
      if ( v13 )
      {
        a2 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
        v9 = (unsigned int)a2;
        v14 = v13 + 704LL * (unsigned int)a2;
        if ( v11 == -1073741432 )
        {
          ++*(_DWORD *)(v14 + 104);
        }
        else
        {
          ++*(_DWORD *)(v14 + 108);
        }
      }
    }
    if ( *(_BYTE *)(a1 + 32) == 4 && (*(_BYTE *)(a1 + 33) & 6) == 2 )
    {
      if ( v10 )
      {
        a2 = *(_QWORD *)(v10 + 8);
        if ( a2 )
        {
          CcMdlWriteAbort(*(PFILE_OBJECT *)(*(_QWORD *)(v10 + 184) + 48LL), (PMDL)a2);
          *(_QWORD *)(v10 + 8) = 0LL;
        }
      }
    }
    if ( v12 )
    {
      NtfsRestoreScbSnapshots(a1, 1u);
      v15 = (char *)(a1 + 232);
      for ( i = a1 + 232; ; i = (__int64)v17 )
      {
        v16 = *((_QWORD *)v15 + 1);
        if ( v16 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v16 + 104) + 8LL));
          if ( *(_QWORD *)(v16 + 296) )
          {
            if ( (*((_DWORD *)v15 + 6) & 0x3000) != 0 )
            {
              *(_DWORD *)(v16 + 4) &= ~0x4000u;
            }
            *(_DWORD *)(*(_QWORD *)(v16 + 296) + 248LL) &= ~*((_DWORD *)v15 + 6);
            v22 = *(_QWORD *)(v16 + 296);
            if ( *(_DWORD *)(v22 + 248) )
            {
              *(_DWORD *)(v22 + 252) |= *((_DWORD *)v15 + 7);
            }
            else
            {
              *(_DWORD *)(v22 + 252) = 0;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v16 + 104) + 8LL));
          v23 = *((_QWORD *)v15 + 2);
          if ( v23 )
          {
            *(_DWORD *)(v23 + 144) &= ~0x20u;
            *(_OWORD *)(v15 + 24) = 0LL;
          }
          else
          {
            *(_OWORD *)(v15 + 8) = 0LL;
            *(_OWORD *)(v15 + 24) = 0LL;
            if ( v15 != (char *)(a1 + 232) )
            {
              v24 = (__int64)v72;
              *v72 = *(_QWORD *)v15;
              ExFreePoolWithTag(v15, 0);
              v15 = (char *)v24;
              i = v24;
            }
          }
        }
        v17 = *(char **)v15;
        if ( !*(_QWORD *)v15 )
        {
          break;
        }
        v72 = v15;
        v15 = v17;
      }
      v12 = v65;
      if ( *(_DWORD *)(a1 + 28) && (*(_DWORD *)(v65 + 4) & 1) != 0 )
      {
        NtfsAbortTransaction(a1, v65, 0LL);
      }
      else
      {
        v18 = (_QWORD **)(a1 + 280);
        if ( *v18 != v18 )
        {
          NtfsProcessRollbackListPriv(a1, v18, ((v11 >> 31) & 3) + 1, 0LL);
        }
        v19 = *(_QWORD **)(a1 + 440);
        if ( v19 && v19 != (_QWORD *)(a1 + 440) )
        {
          v72 = 0LL;
          v68 = v19;
          while ( v19 != (_QWORD *)(a1 + 440) )
          {
            v72 = v19 - 7;
            v19 = (_QWORD *)*v19;
            v68 = v19;
            if ( (v72[2] & 0xF) != 5 )
            {
              TxfUndoChangesToTxfFcb((_DWORD *)a1, (__int64 *)&v72, 1);
            }
          }
        }
        v20 = *(_QWORD **)(a1 + 424);
        if ( v20 )
        {
          TxfRestoreIsoSnapshots(v20);
          *(_QWORD *)(a1 + 424) = 0LL;
        }
      }
      TxfProcessCancelList(a1, 1);
      NtfsRestoreScbSnapshots(a1, 0);
      if ( *(_QWORD *)(v12 + 296) != *(_QWORD *)(v12 + 336) )
      {
        v21 = *(_QWORD *)(v12 + 72);
        if ( v21 )
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v21 + 184) + 104LL) + 64LL)) )
          {
            *(_QWORD *)(v12 + 296) = *(_QWORD *)(v12 + 336);
          }
        }
      }
    }
    v25 = *(_QWORD *)(a1 + 16);
    if ( (v25 & 0x20) != 0 )
    {
      LOBYTE(v9) = 0;
      LOBYTE(v72) = 0;
      *(_QWORD *)(a1 + 16) = v25 & 0xFFFFFFFFFFFFFFDFuLL;
      v53 = *(_QWORD **)(a1 + 152);
      while ( 1 )
      {
        v54 = v53;
        v55 = v53;
        if ( v53 == (_QWORD *)(a1 + 152) )
        {
          break;
        }
        v70 = v53 - 10;
        v53 = (_QWORD *)*v53;
        if ( !(_BYTE)v9 )
        {
          NtfsAcquireFcbTableExclusive(v9, v65);
          LOBYTE(v9) = 1;
          LOBYTE(v72) = 1;
        }
        if ( (*((_DWORD *)v54 - 19) & 0x2000000) != 0 )
        {
          *((_DWORD *)v55 - 19) &= ~0x2000000u;
          if ( (*((_DWORD *)v54 - 19) & 0x4000000) != 0 && !*((_DWORD *)v54 - 13) )
          {
            NtfsDeleteFcb(a1, (__int64 *)&v70, (char *)&v72);
            v9 = (unsigned __int8)v72;
          }
          break;
        }
      }
      v12 = v65;
      if ( (_BYTE)v9 )
      {
        NtfsReleaseFcbTable(v9, v65);
      }
      NtfsReleaseVcb(a1, v65);
    }
    v26 = *(_QWORD *)(a1 + 144);
    if ( a1 != v26 && *(int *)(v26 + 24) >= 0 )
    {
      if ( v11 == -1073741740 )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = -1073741608;
        *(_DWORD *)(*(_QWORD *)(a1 + 144) + 4LL) |= 0x8000000u;
      }
      else if ( v11 < 0 )
      {
        v27 = v61;
        a2 = *(_QWORD *)(v61 + 184);
        if ( *(_BYTE *)(a1 + 32) != 4
          || v11 != -1073741663 && v11 != -1073741801 && v11 != -1073741670
          || (*(_DWORD *)(v61 + 16) & 2) == 0
          || *(_DWORD *)(a2 + 8) <= 0x1000u )
        {
          *(_DWORD *)(v26 + 24) = v11;
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 4LL) |= 0x8000000u;
        }
LABEL_62:
        if ( v11 != -1073741608 && v11 != -1073741432 && !CcIsCacheManagerCallbackNeeded(v11) )
        {
LABEL_65:
          if ( v11 == -1073740761 && (*(_DWORD *)(a1 + 12) & 0x800) != 0 && *(_BYTE *)(a1 + 32) == 4 )
          {
            v11 = -1073741672;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000098, 0x190E42u);
            }
          }
          goto LABEL_66;
        }
        v36 = *(_BYTE *)(a1 + 32);
        if ( v36 == 2 )
        {
          v60 = 1;
          if ( (*(_DWORD *)(a1 + 4) & 0x800) != 0 )
          {
            v11 = 259;
            goto LABEL_66;
          }
          goto LABEL_65;
        }
        if ( v36 == 3
          && (a1 != *(_QWORD *)(a1 + 144) || !LOBYTE(IoGetTopLevelIrp()->Type) || (*(_DWORD *)(v27 + 16) & 2) != 0) )
        {
LABEL_175:
          v60 = 1;
          goto LABEL_65;
        }
        if ( a1 == *(_QWORD *)(a1 + 144) && LOBYTE(IoGetTopLevelIrp()->Type) && (*(_DWORD *)(a1 + 16) & 0x400000) == 0 )
        {
          if ( (*(_DWORD *)(a1 + 4) & 0x800) != 0 )
          {
            v7 = (GUID *)a1;
            v64 = (GUID *)a1;
            goto LABEL_65;
          }
          goto LABEL_175;
        }
        if ( v11 == -1073741432 )
        {
          ++*(_DWORD *)(v12 + 4860);
          if ( *(_QWORD *)(v12 + 1336) == NtfsLarge0.QuadPart )
          {
            _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v12 + 1336),
              *(_QWORD *)(v12 + 824),
              NtfsLarge0.QuadPart);
          }
          if ( *(_QWORD *)(a1 + 144) == a1 && (*(_DWORD *)(v12 + 572) & 1) == 0 && (*(_DWORD *)(a1 + 4) & 0x80000) == 0 )
          {
            if ( (*(_DWORD *)(a1 + 12) & 0x800) != 0
              && *(_BYTE *)(a1 + 32) == 4
              && IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)2 )
            {
              v58 = (_IRP *)((__int64)IoGetTopLevelIrp()->AssociatedIrp.MasterIrp | 0x80000000LL);
              IoGetTopLevelIrp()->AssociatedIrp.MasterIrp = v58;
LABEL_267:
              v27 = v61;
              goto LABEL_182;
            }
            v64 = 0LL;
            NtfsInitializeIrpContextInternal(0LL, 1, 0, &v64);
            v7 = v64;
            if ( v64 )
            {
              NtfsSetIrpContextVcb((__int64)v64, v12);
              *(_QWORD *)v7[12].Data4 = *(_QWORD *)(*(_QWORD *)v7[6].Data4 + 824LL);
              *(_DWORD *)v7[24].Data4 = *(_DWORD *)(a1 + 392);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v12 + 576));
              v59 = *(_DWORD *)(v12 + 572);
              if ( (v59 & 1) != 0 )
              {
                NtfsCleanupIrpContext((__int64)v7, 0);
                v7 = 0LL;
                v64 = 0LL;
              }
              else
              {
                *(_DWORD *)(v12 + 572) = v59 | 1;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v12 + 576));
              goto LABEL_267;
            }
          }
        }
LABEL_182:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x190E2Fu);
        }
        v11 = -1073741740;
LABEL_66:
        if ( !v7 )
        {
          v28 = v63;
          goto LABEL_68;
        }
        v37 = 0;
        if ( *(_QWORD *)&v7[7].Data1 )
        {
          Data1 = v7[2].Data1;
          if ( Data1 == 3 || Data1 == 4 )
          {
            v37 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 184) + 48LL) + 24LL) + 512LL) & 0x400000) != 0;
          }
        }
        *(_DWORD *)v7[1].Data4 = 0;
        *(_QWORD *)&v7[1].Data1 &= ~0x20000uLL;
        *(_DWORD *)v7->Data4 |= 2u;
        LODWORD(v72) = v7 == (GUID *)a1;
        v39 = *(_IRP **)&v7[7].Data1;
        if ( *(_DWORD *)&v7[1].Data4[4] )
        {
          NtfsCleanupFailedTransaction((__int64)v7, a2);
        }
        if ( (*(_DWORD *)&v7->Data4[4] & 0x100000) != 0 )
        {
          TopLevelIrp = IoGetTopLevelIrp();
          TopLevelIrp->ThreadListEntry.Flink = 0LL;
          if ( !LOBYTE(TopLevelIrp->Size) )
          {
            *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
            IoSetTopLevelIrp(TopLevelIrp->AssociatedIrp.MasterIrp);
          }
          *(_DWORD *)&v7->Data4[4] &= ~0x100000u;
        }
        if ( *(_QWORD *)&v7[25].Data1 )
        {
          TxfDereferenceTransaction((__int64 *)&v7[25], 1);
        }
        *(_DWORD *)&v7->Data2 |= 0x400u;
        NtfsCleanupIrpContext((__int64)v7, 0);
        *(_QWORD *)&v7[7].Data1 = v39;
        if ( !v39 || v39->Type != 6 )
        {
LABEL_141:
          *(_QWORD *)&v7[1].Data1 &= ~1uLL;
          if ( (*(_DWORD *)&v7->Data2 & 0x4000000) != 0 )
          {
            NtfsAddToNewThread((char *)v7, v39);
            goto LABEL_146;
          }
          if ( v37 )
          {
            v46 = 0;
          }
          else
          {
            v46 = 1;
            if ( v7 == (GUID *)a1 )
            {
              v47 = 1;
LABEL_145:
              NtfsAddToWorkqueInternal((__int64)v7, (__int64)v39, v47, v46);
LABEL_146:
              if ( v7 == (GUID *)a1 )
              {
                v27 = 0LL;
                a1 = 0LL;
                v11 = 259;
              }
              else
              {
                v27 = v61;
              }
              v28 = v63;
LABEL_68:
              if ( v60 )
              {
                *(_DWORD *)(a1 + 4) |= 0x400u;
                *(_DWORD *)(a1 + 24) = 0;
              }
              else if ( !a1 || (*(_DWORD *)(a1 + 12) & 0x42) != 2 && !v28 )
              {
LABEL_75:
                if ( v27 )
                {
                  if ( *(_BYTE *)(a1 + 32) == 4 && (*(_BYTE *)(a1 + 33) & 6) == 6 )
                  {
                    v48 = *(_MDL **)(v27 + 8);
                    if ( v48 )
                    {
                      CcMdlWriteAbort(*(PFILE_OBJECT *)(*(_QWORD *)(v27 + 184) + 48LL), v48);
                      *(_QWORD *)(v27 + 8) = 0LL;
                    }
                  }
                }
                v62 = v27;
                if ( a1 )
                {
                  if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 && (*(_DWORD *)(a1 + 12) & 0x10000) == 0
                    || v11 != -1073741608 && v11 != -1073741432 )
                  {
                    v29 = a1 + 440;
                    v30 = *(_QWORD **)(a1 + 440);
                    if ( v30 && v30 != (_QWORD *)v29 )
                    {
                      do
                      {
                        v31 = (__int64)(v30 - 7);
                        v72 = (_QWORD *)v31;
                        v30 = (_QWORD *)*v30;
                        if ( (*(_BYTE *)(v31 + 16) & 0xF) == 5 )
                        {
                          *(_DWORD *)(v31 + 16) = (unsigned __int8)*(_DWORD *)(v31 + 16);
                          TxfRemoveTxfFcbCleanupStruct(v31, (__int64 *)&v72, 0);
                        }
                      }
                      while ( v30 != (_QWORD *)v29 );
                    }
                    v27 = v62;
                  }
                  v32 = *(_QWORD *)(a1 + 16);
                  if ( (v32 & 1) != 0 )
                  {
                    if ( v27 )
                    {
                      *(_QWORD *)(a1 + 16) = v32 | 2;
LABEL_89:
                      v34 = v69;
                      if ( v69 )
                      {
                        *(_DWORD *)(a1 + 24) = v11;
                        v11 = NtfsPostRepairRequest(v34, v28);
                        if ( v11 != -1073741608 )
                        {
                          v56 = *(_DWORD *)(a1 + 12);
                          if ( (v56 & 0x40) != 0 || (v56 & 2) == 0 )
                          {
                            v57 = *(_QWORD *)(v34 + 16);
                            if ( (v57 & 1) != 0 && v28 )
                            {
                              *(_QWORD *)(v34 + 16) = v57 | 2;
                            }
                            else
                            {
                              if ( NtfsStatusDebugFlags
                                && v11 != 294
                                && v11
                                && (unsigned int)(v11 - 298) > 1
                                && (unsigned int)v11 < 0xFFFFFFED
                                && v11 != -1073741802
                                && v11 != -1073741807
                                && (unsigned int)(v11 + 2147483643) > 1
                                && v11 != 259 )
                              {
                                NtfsStatusTraceAndDebugInternal(v34, v11, 0x190F58u);
                              }
                              NtfsExtendedCompleteRequestInternal(v34, (__int64)v28, v11, v71 != 0, v11 >= 0);
                            }
                          }
                        }
                      }
                      return (unsigned int)v11;
                    }
                  }
                }
                if ( NtfsStatusDebugFlags )
                {
                  v33 = v11 < 0;
                  if ( !v11 )
                  {
                    goto LABEL_88;
                  }
                  if ( v11 != 294
                    && (unsigned int)(v11 - 298) > 1
                    && (unsigned int)v11 < 0xFFFFFFED
                    && v11 != -1073741608
                    && v11 != -1073741802
                    && v11 != -1073741807
                    && (unsigned int)(v11 + 2147483643) > 1
                    && v11 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, v11, 0x190F26u);
                  }
                }
                v33 = v11 < 0;
LABEL_88:
                LOBYTE(v6) = !v33;
                NtfsExtendedCompleteRequestInternal(a1, v27, v11, v27 != 0, v6);
                goto LABEL_89;
              }
              v27 = 0LL;
              goto LABEL_75;
            }
          }
          v47 = 0;
          goto LABEL_145;
        }
        CurrentStackLocation = v39->Tail.Overlay.CurrentStackLocation;
        v42 = v7[2].Data1;
        if ( v42 == 3 || v42 == 4 )
        {
          BYTE1(v7[2].Data1) &= ~1u;
          if ( (v7[2].Data1 & 0x200) != 0 )
          {
            goto LABEL_140;
          }
          v44 = v42 == 3;
        }
        else if ( v42 == 12 && BYTE1(v7[2].Data1) == 1 )
        {
          LODWORD(v44) = 1;
        }
        else
        {
          if ( v42 != 13
            || BYTE1(v7[2].Data1)
            || (LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart, LowPart != 590011)
            && LowPart != 589939 )
          {
            if ( v42 != 20 )
            {
              goto LABEL_140;
            }
            Options = CurrentStackLocation->Parameters.Create.Options;
            if ( !Options )
            {
              goto LABEL_140;
            }
            LODWORD(v44) = 1;
            goto LABEL_139;
          }
          LODWORD(v44) = 1;
        }
        Options = CurrentStackLocation->Parameters.Read.Length;
LABEL_139:
        NtfsLockUserBuffer((__int64)v7, v39, (LOCK_OPERATION)v44, Options);
LABEL_140:
        v39->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        goto LABEL_141;
      }
    }
    v27 = v61;
    goto LABEL_62;
  }
  if ( NtfsStatusDebugFlags
    && a3
    && a3 != 294
    && a3 - 298 > 1
    && a3 < 0xFFFFFFED
    && a3 != -1073741608
    && a3 != -1073741802
    && a3 != -1073741807
    && a3 + 2147483643 > 1
    && a3 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, a3, 0x190A12u);
  }
  NtfsExtendedCompleteRequestInternal(0LL, v4, a3, v4 != 0, (a3 & 0x80000000) == 0);
  return a3;
}
