/*
 * XREFs of NtfsProcessException @ 0x140002350
 * Callers:
 *     NtfsCheckUsnTimeOutWorker @ 0x14000D8E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFsdWrite @ 0x140017F10 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140018A80 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsCommonReadCallout @ 0x140036C30 (NtfsCommonReadCallout.c)
 *     TxfThawRmsWorker @ 0x1400536B0 (TxfThawRmsWorker.c)
 *     NtfsCommonWriteCallout @ 0x1400564A0 (NtfsCommonWriteCallout.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1400D2E50 (NtfsCommonSetInformationCallout.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E17F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1400FAD3C (TxfAsynchronousRmShutdown.c)
 *     TxfCreateNewRMGuid @ 0x1400FDF80 (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x1400FF990 (TxfFsctlModifyRm.c)
 *     TxfTransMgrRebuildIsolation @ 0x140104B8C (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x14010747C (TxfAddLogContainerForLFFInRecovery.c)
 *     NtfsRestartUsnJournalWorker @ 0x1401155B0 (NtfsRestartUsnJournalWorker.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x140127E90 (NtfsFsdSetInformation.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x140166EA0 (NtfsFsdClose.c)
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
 *     TxfDeleteLinks @ 0x1401E632C (TxfDeleteLinks.c)
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x14020A5E8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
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
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
 *     TxfTransMgrPrepareCommit @ 0x14025A234 (TxfTransMgrPrepareCommit.c)
 *     NtfsCommonDispatchCallout @ 0x14025AF30 (NtfsCommonDispatchCallout.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x14025C658 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140263060 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsSpecialDispatch @ 0x140266A20 (NtfsSpecialDispatch.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 *     TxfScavengeTxfIds @ 0x14027BE90 (TxfScavengeTxfIds.c)
 *     NtfsCreateUsnJournal @ 0x1402805BC (NtfsCreateUsnJournal.c)
 *     TxfRollforwardUndo @ 0x1402A322C (TxfRollforwardUndo.c)
 * Callees:
 *     NtfsPostVcbIsCorrupt @ 0x140001688 (NtfsPostVcbIsCorrupt.c)
 *     NtfsPostRepairRequest @ 0x140001898 (NtfsPostRepairRequest.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsAddToNewThread @ 0x140001F1C (NtfsAddToNewThread.c)
 *     TxfProcessCancelList @ 0x1400020C0 (TxfProcessCancelList.c)
 *     NtfsRestoreScbSnapshots @ 0x140003B04 (NtfsRestoreScbSnapshots.c)
 *     NtfsLockUserBuffer @ 0x140004AE0 (NtfsLockUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x140008D70 (NtfsAddToWorkqueInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000A450 (NtfsUnloadNtfsMcbRange.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsFindRollbackStructByType @ 0x14001DEC0 (NtfsFindRollbackStructByType.c)
 *     NtfsFreeRestartTableIndex @ 0x140020540 (NtfsFreeRestartTableIndex.c)
 *     McTemplateU0ppppi_EtwWriteTransfer @ 0x1400405B0 (McTemplateU0ppppi_EtwWriteTransfer.c)
 *     McTemplateU0pppdd_EtwWriteTransfer @ 0x1400407D8 (McTemplateU0pppdd_EtwWriteTransfer.c)
 *     NtfsFreeRepairItem @ 0x140041484 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x14004153C (NtfsRepairIsTopLevelRequest.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x140041984 (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsProcessExceptionFilter @ 0x14004C9DC (NtfsProcessExceptionFilter.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     NtfsProcessRollbackListPriv @ 0x1401F9290 (NtfsProcessRollbackListPriv.c)
 *     NtfsReleaseFcbTable @ 0x140202220 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableExclusive @ 0x14020F330 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 *     TxfUndoChangesToTxfFcb @ 0x140245A34 (TxfUndoChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x140245F5C (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsCleanupFailedTransaction @ 0x140288E2C (NtfsCleanupFailedTransaction.c)
 *     TxfRestoreIsoSnapshots @ 0x14028F2CC (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsProcessException(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  _QWORD *v5; // r14
  int v7; // r15d
  __int64 v8; // rsi
  _DWORD *v9; // rcx
  unsigned __int64 v10; // rcx
  _QWORD *v11; // r12
  int v12; // r14d
  __int64 v13; // r13
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r8
  char *i; // rbx
  __int64 v18; // r13
  char *v19; // rax
  _QWORD *v20; // rdx
  _QWORD *v21; // rbx
  void *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  char *v26; // r13
  __int64 v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // rbx
  _QWORD *v30; // r12
  _QWORD *v31; // rsi
  _QWORD *v32; // rbx
  char *v33; // rcx
  __int64 v34; // rax
  bool v35; // sf
  char v37; // al
  bool v38; // r13
  char v39; // al
  __int64 v40; // rbx
  PIRP TopLevelIrp; // rax
  unsigned int *v42; // r9
  char v43; // cl
  unsigned int v44; // eax
  _BOOL8 v45; // r8
  __int64 v46; // r8
  struct _MDL *v47; // rdx
  __int64 v48; // rcx
  __int64 TopLevelIrpContext; // rax
  char IsTopLevelRequest; // al
  __int64 v51; // rbx
  _QWORD *v52; // rbx
  _QWORD *v53; // r13
  _QWORD *v54; // r12
  __int64 v55; // r9
  int v56; // eax
  __int64 v57; // rax
  __int64 v58; // rbx
  char v59; // [rsp+40h] [rbp-98h]
  _QWORD *v60; // [rsp+48h] [rbp-90h]
  _QWORD *v61; // [rsp+48h] [rbp-90h]
  _QWORD *v62; // [rsp+50h] [rbp-88h]
  __int64 v63; // [rsp+60h] [rbp-78h]
  __int64 v64; // [rsp+80h] [rbp-58h]
  _QWORD *v65; // [rsp+88h] [rbp-50h] BYREF
  unsigned __int64 v66; // [rsp+90h] [rbp-48h]
  char *v67; // [rsp+F8h] [rbp+20h] BYREF

  v5 = (_QWORD *)a2;
  v60 = (_QWORD *)a2;
  v7 = 0;
  v8 = 0LL;
  v59 = 0;
  v67 = 0LL;
  v62 = 0LL;
  v64 = 0LL;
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
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640953LL);
  }
  v9 = (_DWORD *)(a1 + 16);
  if ( !a1 || (*v9 & 0x100000LL) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer((__int64)v9, (__int64)&ntfsdata_c2558, a1, a3);
      v9 = (_DWORD *)(a1 + 16);
    }
    v5 = v60;
  }
  if ( (!a1 || (*v9 & 0x100000LL) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer((__int64)v9, (__int64)&ntfsdata_c2565, a1, a3);
  }
  if ( a1 )
  {
    if ( a3 == -1073741432 )
    {
      v48 = *(_QWORD *)(a1 + 104);
      if ( v48 )
        _InterlockedIncrement64((volatile signed __int64 *)(v48 + 8LL * *(int *)(a1 + 392) + 9352));
    }
    if ( (a3 == -1073741566 || a3 == -1073741774) && *(_QWORD *)(a1 + 384) )
    {
      TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1, a2);
      a2 = *(_QWORD *)(a1 + 384);
      if ( (a2 & 1) == 0
        && (*(_DWORD *)(a1 + 12) & 0x8000000) == 0
        && (*(_DWORD *)(TopLevelIrpContext + 12) & 0x8000000) == 0
        && *(_QWORD *)(a1 + 104)
        && *(_BYTE *)(TopLevelIrpContext + 32) != 18
        && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
      {
        *(_DWORD *)(a1 + 4) |= 0x400u;
        v64 = a1;
        IsTopLevelRequest = NtfsRepairIsTopLevelRequest(a1);
        v10 = (unsigned __int64)v5;
        if ( !IsTopLevelRequest )
          v10 = 0LL;
        v62 = (_QWORD *)v10;
        goto LABEL_16;
      }
      if ( a2 && (a2 & 3) == 0 )
      {
        v51 = *(_QWORD *)(a2 + 152);
        NtfsFreeRepairItem(*(PVOID *)(a1 + 384));
        *(_QWORD *)(a1 + 384) = 0LL;
        NtfsPostVcbIsCorrupt(a1, 0, 0LL, 0LL, v51);
        v11 = v60;
        v10 = 0LL;
        goto LABEL_17;
      }
      if ( (a2 & 2) != 0 )
      {
        a2 &= 0xFFFFFFFFFFFFFFFCuLL;
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 20), 0, 1) )
          NtfsFreeRepairItem((PVOID)a2);
        *(_QWORD *)(a1 + 384) = 0LL;
      }
    }
    v10 = 0LL;
LABEL_16:
    v11 = v60;
LABEL_17:
    v66 = v10;
    v12 = *(_DWORD *)(a1 + 24);
    v13 = *(_QWORD *)(a1 + 104);
    v63 = v13;
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 808);
      if ( v14 )
      {
        a2 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
        v10 = (unsigned int)a2;
        v15 = v14 + 704LL * (unsigned int)a2;
        if ( v12 == -1073741432 )
          ++*(_DWORD *)(v15 + 104);
        else
          ++*(_DWORD *)(v15 + 108);
      }
    }
    if ( *(_BYTE *)(a1 + 32) == 4 && (*(_BYTE *)(a1 + 33) & 6) == 2 )
    {
      if ( v11 )
      {
        a2 = v11[1];
        if ( a2 )
        {
          CcMdlWriteAbort(*(PFILE_OBJECT *)(v11[23] + 48LL), (PMDL)a2);
          v11[1] = 0LL;
        }
      }
    }
    if ( v13 )
    {
      LOBYTE(a2) = 1;
      NtfsRestoreScbSnapshots(a1, a2);
      for ( i = (char *)(a1 + 232); ; i = v19 )
      {
        v18 = *((_QWORD *)i + 1);
        if ( v18 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v18 + 104) + 8LL));
          if ( *(_QWORD *)(v18 + 296) )
          {
            if ( (*((_DWORD *)i + 6) & 0x3000) != 0 )
              *(_DWORD *)(v18 + 4) &= ~0x4000u;
            *(_DWORD *)(*(_QWORD *)(v18 + 296) + 248LL) &= ~*((_DWORD *)i + 6);
            v24 = *(_QWORD *)(v18 + 296);
            if ( *(_DWORD *)(v24 + 248) )
              *(_DWORD *)(v24 + 252) |= *((_DWORD *)i + 7);
            else
              *(_DWORD *)(v24 + 252) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v18 + 104) + 8LL));
          v25 = *((_QWORD *)i + 2);
          if ( v25 )
          {
            *(_DWORD *)(v25 + 144) &= ~0x20u;
            *(_OWORD *)(i + 24) = 0LL;
          }
          else
          {
            *(_OWORD *)(i + 8) = 0LL;
            *(_OWORD *)(i + 24) = 0LL;
            if ( i != (char *)(a1 + 232) )
            {
              v26 = v67;
              *(_QWORD *)v67 = *(_QWORD *)i;
              ExFreePoolWithTag(i, 0);
              i = v26;
            }
          }
        }
        v19 = *(char **)i;
        if ( !*(_QWORD *)i )
          break;
        v67 = i;
      }
      v13 = v63;
      if ( *(_DWORD *)(a1 + 28) && (*(_DWORD *)(v63 + 4) & 1) != 0 )
      {
        NtfsAbortTransaction(a1);
      }
      else
      {
        v20 = (_QWORD *)(a1 + 280);
        if ( (_QWORD *)*v20 != v20 )
          NtfsProcessRollbackListPriv(a1, v20, ((v12 >> 31) & 3u) + 1, 0LL);
        v21 = *(_QWORD **)(a1 + 440);
        if ( v21 && v21 != (_QWORD *)(a1 + 440) )
        {
          v67 = 0LL;
          while ( v21 != (_QWORD *)(a1 + 440) )
          {
            v67 = (char *)(v21 - 7);
            v21 = (_QWORD *)*v21;
            if ( (v67[16] & 0xF) != 5 )
            {
              LOBYTE(v16) = 1;
              TxfUndoChangesToTxfFcb(a1, &v67, v16);
            }
          }
        }
        v22 = *(void **)(a1 + 424);
        if ( v22 )
        {
          TxfRestoreIsoSnapshots(v22);
          *(_QWORD *)(a1 + 424) = 0LL;
        }
      }
      LOBYTE(v20) = 1;
      TxfProcessCancelList(a1, (__int64)v20);
      NtfsRestoreScbSnapshots(a1, 0LL);
      if ( *(_QWORD *)(v63 + 296) != *(_QWORD *)(v63 + 336) )
      {
        v23 = *(_QWORD *)(v63 + 72);
        if ( v23 )
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v23 + 184) + 104LL) + 64LL)) )
            *(_QWORD *)(v63 + 296) = *(_QWORD *)(v63 + 336);
        }
      }
    }
    v27 = *(_QWORD *)(a1 + 16);
    if ( (v27 & 0x20) != 0 )
    {
      LOBYTE(v10) = 0;
      LOBYTE(v67) = 0;
      *(_QWORD *)(a1 + 16) = v27 & 0xFFFFFFFFFFFFFFDFuLL;
      v52 = *(_QWORD **)(a1 + 152);
      while ( 1 )
      {
        v53 = v52;
        v54 = v52;
        if ( v52 == (_QWORD *)(a1 + 152) )
          break;
        v65 = v52 - 10;
        v52 = (_QWORD *)*v52;
        if ( !(_BYTE)v10 )
        {
          NtfsAcquireFcbTableExclusive(v10, v63);
          LOBYTE(v10) = 1;
          LOBYTE(v67) = 1;
        }
        if ( (*((_DWORD *)v53 - 19) & 0x2000000) != 0 )
        {
          *((_DWORD *)v54 - 19) &= ~0x2000000u;
          if ( (*((_DWORD *)v53 - 19) & 0x4000000) != 0 && !*((_DWORD *)v53 - 13) )
          {
            NtfsDeleteFcb(a1, &v65, &v67);
            v10 = (unsigned __int8)v67;
          }
          break;
        }
      }
      v13 = v63;
      if ( (_BYTE)v10 )
        NtfsReleaseFcbTable(v10, v63);
      NtfsReleaseVcb(a1, v63);
    }
    v28 = *(_QWORD *)(a1 + 144);
    if ( a1 != v28 && *(int *)(v28 + 24) >= 0 )
    {
      if ( v12 == -1073741740 )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = -1073741608;
        *(_DWORD *)(*(_QWORD *)(a1 + 144) + 4LL) |= 0x8000000u;
      }
      else if ( v12 < 0 )
      {
        v29 = v60;
        a2 = v60[23];
        if ( *(_BYTE *)(a1 + 32) != 4
          || v12 != -1073741663 && v12 != -1073741801 && v12 != -1073741670
          || (v60[2] & 2) == 0
          || *(_DWORD *)(a2 + 8) <= 0x1000u )
        {
          *(_DWORD *)(v28 + 24) = v12;
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 4LL) |= 0x8000000u;
        }
LABEL_62:
        if ( v12 == -1073741608
          || v12 == -1073741432
          || (unsigned __int8)CcIsCacheManagerCallbackNeeded((unsigned int)v12) )
        {
          v37 = *(_BYTE *)(a1 + 32);
          if ( v37 == 2 )
          {
            v59 = 1;
            if ( (*(_DWORD *)(a1 + 4) & 0x800) != 0 )
            {
              v12 = 259;
              goto LABEL_66;
            }
          }
          else
          {
            if ( v37 == 3 && (a1 != *(_QWORD *)(a1 + 144) || !*(_BYTE *)IoGetTopLevelIrp() || (v29[2] & 2) != 0) )
              goto LABEL_175;
            if ( a1 != *(_QWORD *)(a1 + 144)
              || !*(_BYTE *)IoGetTopLevelIrp()
              || (*(_DWORD *)(a1 + 16) & 0x400000LL) != 0 )
            {
              if ( v12 == -1073741432 )
              {
                ++*(_DWORD *)(v13 + 4860);
                if ( *(_QWORD *)(v13 + 1336) == NtfsLarge0.QuadPart )
                  _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(v13 + 1336),
                    *(_QWORD *)(v13 + 824),
                    NtfsLarge0.QuadPart);
                if ( *(_QWORD *)(a1 + 144) == a1
                  && (*(_DWORD *)(v13 + 572) & 1) == 0
                  && (*(_DWORD *)(a1 + 4) & 0x80000) == 0 )
                {
                  if ( (*(_DWORD *)(a1 + 12) & 0x800) != 0
                    && *(_BYTE *)(a1 + 32) == 4
                    && *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                  {
                    v58 = *((_QWORD *)IoGetTopLevelIrp() + 3) | 0x80000000LL;
                    *((_QWORD *)IoGetTopLevelIrp() + 3) = v58;
                    v29 = v60;
                  }
                  else
                  {
                    NtfsInitializeIrpContextInternal(0LL);
                    v8 = 0LL;
                  }
                }
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1642031LL);
              v12 = -1073741740;
LABEL_66:
              if ( !v8 )
              {
                v30 = v62;
                goto LABEL_68;
              }
              v38 = 0;
              if ( *(_QWORD *)(v8 + 112) )
              {
                v39 = *(_BYTE *)(v8 + 32);
                if ( v39 == 3 || v39 == 4 )
                  v38 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v29[23] + 48LL) + 24LL) + 512LL) & 0x400000) != 0;
              }
              *(_DWORD *)(v8 + 24) = 0;
              *(_QWORD *)(v8 + 16) &= ~0x20000uLL;
              *(_DWORD *)(v8 + 8) |= 2u;
              LODWORD(v67) = v8 == a1;
              v40 = *(_QWORD *)(v8 + 112);
              if ( *(_DWORD *)(v8 + 28) )
                NtfsCleanupFailedTransaction(v8);
              if ( (*(_DWORD *)(v8 + 12) & 0x100000) != 0 )
              {
                TopLevelIrp = IoGetTopLevelIrp();
                *((_QWORD *)TopLevelIrp + 4) = 0LL;
                if ( !*((_BYTE *)TopLevelIrp + 2) )
                {
                  *((_DWORD *)TopLevelIrp + 1) = 0;
                  IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
                }
                *(_DWORD *)(v8 + 12) &= ~0x100000u;
              }
              if ( *(_QWORD *)(v8 + 400) )
              {
                LOBYTE(a2) = 1;
                TxfDereferenceTransaction(v8 + 400, a2);
              }
              *(_DWORD *)(v8 + 4) |= 0x400u;
              NtfsCleanupIrpContext(v8, 0LL);
              *(_QWORD *)(v8 + 112) = v40;
              if ( !v40 || *(_WORD *)v40 != 6 )
              {
LABEL_141:
                *(_QWORD *)(v8 + 16) &= ~1uLL;
                if ( (*(_DWORD *)(v8 + 4) & 0x4000000) != 0 )
                {
                  NtfsAddToNewThread((_OWORD *)v8, v40);
                  goto LABEL_146;
                }
                if ( v38 )
                {
                  v42 = 0LL;
                }
                else
                {
                  LOBYTE(v42) = 1;
                  if ( v8 == a1 )
                  {
                    v46 = 1LL;
LABEL_145:
                    NtfsAddToWorkqueInternal(v8, v40, v46, v42);
LABEL_146:
                    if ( v8 == a1 )
                    {
                      v29 = 0LL;
                      a1 = 0LL;
                      v12 = 259;
                    }
                    else
                    {
                      v29 = v60;
                    }
                    v30 = v62;
LABEL_68:
                    if ( v59 )
                    {
                      *(_DWORD *)(a1 + 4) |= 0x400u;
                      *(_DWORD *)(a1 + 24) = 0;
                    }
                    else if ( !a1 || (*(_DWORD *)(a1 + 12) & 0x42) != 2 && !v30 )
                    {
LABEL_75:
                      if ( v29 )
                      {
                        if ( *(_BYTE *)(a1 + 32) == 4 && (*(_BYTE *)(a1 + 33) & 6) == 6 )
                        {
                          v47 = (struct _MDL *)v29[1];
                          if ( v47 )
                          {
                            CcMdlWriteAbort(*(PFILE_OBJECT *)(v29[23] + 48LL), v47);
                            v29[1] = 0LL;
                          }
                        }
                      }
                      v61 = v29;
                      if ( a1 )
                      {
                        if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 && (*(_DWORD *)(a1 + 12) & 0x10000) == 0
                          || v12 != -1073741608 && v12 != -1073741432 )
                        {
                          v31 = (_QWORD *)(a1 + 440);
                          v32 = *(_QWORD **)(a1 + 440);
                          if ( v32 && v32 != v31 )
                          {
                            do
                            {
                              v33 = (char *)(v32 - 7);
                              v67 = v33;
                              v32 = (_QWORD *)*v32;
                              if ( (v33[16] & 0xF) == 5 )
                              {
                                *((_DWORD *)v33 + 4) = (unsigned __int8)*((_DWORD *)v33 + 4);
                                TxfRemoveTxfFcbCleanupStruct(v33, &v67, 0LL);
                              }
                            }
                            while ( v32 != v31 );
                          }
                          v29 = v61;
                        }
                        v34 = *(_QWORD *)(a1 + 16);
                        if ( (v34 & 1) != 0 )
                        {
                          if ( v29 )
                          {
                            *(_QWORD *)(a1 + 16) = v34 | 2;
LABEL_89:
                            if ( v64 )
                            {
                              *(_DWORD *)(a1 + 24) = v12;
                              v12 = NtfsPostRepairRequest(v64, v30);
                              if ( v12 != -1073741608 )
                              {
                                v56 = *(_DWORD *)(a1 + 12);
                                if ( (v56 & 0x40) != 0 || (v56 & 2) == 0 )
                                {
                                  v57 = *(_QWORD *)(v64 + 16);
                                  if ( (v57 & 1) != 0 && v30 )
                                  {
                                    *(_QWORD *)(v64 + 16) = v57 | 2;
                                  }
                                  else
                                  {
                                    if ( NtfsStatusDebugFlags
                                      && v12 != 294
                                      && v12
                                      && (unsigned int)(v12 - 298) > 1
                                      && (unsigned int)v12 < 0xFFFFFFED
                                      && v12 != -1073741802
                                      && v12 != -1073741807
                                      && (unsigned int)(v12 + 2147483643) > 1
                                      && v12 != 259 )
                                    {
                                      NtfsStatusTraceAndDebugInternal(v64, (unsigned int)v12, 1642328LL);
                                    }
                                    LOBYTE(v55) = v66 != 0;
                                    NtfsExtendedCompleteRequestInternal(v64, v30, (unsigned int)v12, v55, v12 >= 0);
                                  }
                                }
                              }
                            }
                            return (unsigned int)v12;
                          }
                        }
                      }
                      if ( NtfsStatusDebugFlags )
                      {
                        v35 = v12 < 0;
                        if ( !v12 )
                          goto LABEL_88;
                        if ( v12 != 294
                          && (unsigned int)(v12 - 298) > 1
                          && (unsigned int)v12 < 0xFFFFFFED
                          && v12 != -1073741608
                          && v12 != -1073741802
                          && v12 != -1073741807
                          && (unsigned int)(v12 + 2147483643) > 1
                          && v12 != 259 )
                        {
                          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 1642278LL);
                        }
                      }
                      v35 = v12 < 0;
LABEL_88:
                      LOBYTE(v7) = !v35;
                      LOBYTE(a4) = v29 != 0LL;
                      NtfsExtendedCompleteRequestInternal(a1, v29, (unsigned int)v12, a4, v7);
                      goto LABEL_89;
                    }
                    v29 = 0LL;
                    goto LABEL_75;
                  }
                }
                v46 = 0LL;
                goto LABEL_145;
              }
              v42 = *(unsigned int **)(v40 + 184);
              v43 = *(_BYTE *)(v8 + 32);
              if ( v43 == 3 || v43 == 4 )
              {
                *(_BYTE *)(v8 + 33) &= ~1u;
                if ( (*(_BYTE *)(v8 + 33) & 2) != 0 )
                  goto LABEL_140;
                v45 = v43 == 3;
              }
              else if ( v43 == 12 && *(_BYTE *)(v8 + 33) == 1 )
              {
                v45 = 1LL;
              }
              else
              {
                if ( v43 != 13 || *(_BYTE *)(v8 + 33) || (v44 = v42[6], v44 != 590011) && v44 != 589939 )
                {
                  if ( v43 != 20 )
                    goto LABEL_140;
                  v42 = (unsigned int *)v42[4];
                  if ( !(_DWORD)v42 )
                    goto LABEL_140;
                  v45 = 1LL;
                  goto LABEL_139;
                }
                v45 = 1LL;
              }
              v42 = (unsigned int *)v42[2];
LABEL_139:
              NtfsLockUserBuffer(v8, v40, v45, v42);
LABEL_140:
              *(_BYTE *)(*(_QWORD *)(v40 + 184) + 3LL) |= 1u;
              goto LABEL_141;
            }
            if ( (*(_DWORD *)(a1 + 4) & 0x800) != 0 )
              v8 = a1;
            else
LABEL_175:
              v59 = 1;
          }
        }
        if ( v12 == -1073740761 && (*(_DWORD *)(a1 + 12) & 0x800) != 0 && *(_BYTE *)(a1 + 32) == 4 )
        {
          v12 = -1073741672;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 1642050LL);
        }
        goto LABEL_66;
      }
    }
    v29 = v60;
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
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640978LL);
  }
  LOBYTE(a4) = v5 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, v5, a3, a4, (a3 & 0x80000000) == 0);
  return a3;
}
