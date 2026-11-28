/*
 * XREFs of NtfsProcessException @ 0x1C0001B90
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsFsdRead @ 0x1C00075D0 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00155C0 (NtfsFsdWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0020A30 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsFsdLockControl @ 0x1C0039400 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C00421E0 (TxfThawRmsWorker.c)
 *     NtfsFsdDirectoryControl @ 0x1C009D830 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C009F3C0 (NtfsFsdSetInformation.c)
 *     NtfsFsdFileSystemControl @ 0x1C00BD860 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdClose @ 0x1C00C9DF0 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00CA600 (NtfsFsdCleanup.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBC50 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCreate @ 0x1C00CBEF0 (NtfsFsdCreate.c)
 *     NtfsCommonCreateCallout @ 0x1C00CC5D0 (NtfsCommonCreateCallout.c)
 *     NtfsCommonCleanupCallout @ 0x1C00D2C70 (NtfsCommonCleanupCallout.c)
 *     NtfsFsdDeviceControl @ 0x1C00DA060 (NtfsFsdDeviceControl.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00EABF0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00F0C30 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsFspCloseInternal @ 0x1C00FAD2C (NtfsFspCloseInternal.c)
 *     NtfsNetworkOpenCreate @ 0x1C00FB690 (NtfsNetworkOpenCreate.c)
 *     NtfsFsdFlushBuffers @ 0x1C00FDD30 (NtfsFsdFlushBuffers.c)
 *     NtfsSpecialDispatch @ 0x1C0106600 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C010EB48 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C01142A4 (TxfTransMgrCheckpoint.c)
 *     TxfRollforwardRedo @ 0x1C0115AD0 (TxfRollforwardRedo.c)
 *     TxfDeleteLinks @ 0x1C0117134 (TxfDeleteLinks.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0119B3C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfRollforwardUndo @ 0x1C011A48C (TxfRollforwardUndo.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C011C6F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFsdPnp @ 0x1C0125B30 (NtfsFsdPnp.c)
 *     TxfScavengeTxfIds @ 0x1C0127294 (TxfScavengeTxfIds.c)
 *     NtfsCreateUsnJournal @ 0x1C0179024 (NtfsCreateUsnJournal.c)
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01A7C08 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01AAAB4 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C01B7E78 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C01B8F74 (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x1C01BADE8 (TxfFsctlModifyRm.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01C210C (TxfTransMgrRebuildIsolation.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 *     TxfIoCreateFile @ 0x1C01C4CD4 (TxfIoCreateFile.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C01C72F4 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01DF2E0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01DFB40 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x1C00026B0 (NtfsRestoreScbSnapshots.c)
 *     TxfProcessCancelList @ 0x1C0002E54 (TxfProcessCancelList.c)
 *     NtfsPostRequest @ 0x1C0002ECC (NtfsPostRequest.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002F5C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsFindRollbackStructByType @ 0x1C000E760 (NtfsFindRollbackStructByType.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001C23C (NtfsFreeRestartTableIndex.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessExceptionFilter @ 0x1C003A978 (NtfsProcessExceptionFilter.c)
 *     WPP_SF_qqqDD @ 0x1C003AC24 (WPP_SF_qqqDD.c)
 *     WPP_SF_qqqqx @ 0x1C003ACAC (WPP_SF_qqqqx.c)
 *     NtfsFreeRepairItem @ 0x1C003C4B0 (NtfsFreeRepairItem.c)
 *     NtfsPostRepairRequest @ 0x1C003CE48 (NtfsPostRepairRequest.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C003D8EC (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C003D964 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C004A34C (NtfsPostVcbIsCorrupt.c)
 *     NtfsProcessRollbackListPriv @ 0x1C0092460 (NtfsProcessRollbackListPriv.c)
 *     NtfsAbortTransaction @ 0x1C0092750 (NtfsAbortTransaction.c)
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C012DCE0 (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsTelemetryLogFileFull @ 0x1C012E88C (NtfsTelemetryLogFileFull.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01B498C (TxfRestoreIsoSnapshots.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C01B840C (TxfUndoChangesToTxfFcb.c)
 */

__int64 __fastcall NtfsProcessException(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rbx
  int v5; // esi
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rax
  _QWORD *v11; // r12
  _DWORD *v12; // r15
  __int64 v13; // r13
  _QWORD *v14; // rdx
  _QWORD *v15; // r12
  _QWORD *v16; // r15
  void *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  struct _MDL *v22; // rdx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // r15
  __int64 v26; // rdx
  _BYTE *v27; // r12
  char v28; // al
  __int64 v29; // r12
  int v30; // eax
  __int64 v31; // r14
  _DWORD *v33; // r14
  unsigned int v34; // eax
  _QWORD *v35; // r14
  _QWORD *v36; // rcx
  char v37; // cl
  _QWORD *v38; // r15
  _QWORD *v39; // r13
  int v40; // eax
  unsigned int v41; // eax
  __int64 TopLevelIrpContext; // rax
  __int64 v43; // rdx
  __int64 v44; // rsi
  volatile signed __int32 *v45; // rdx
  __int64 v46; // r8
  PIRP TopLevelIrp; // rax
  _DWORD *v48; // rsi
  int v49; // eax
  struct _MDL *v50; // rdx
  __int64 v51; // r9
  int v52; // eax
  char v53; // [rsp+40h] [rbp-B8h]
  _DWORD *v54; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v55; // [rsp+50h] [rbp-A8h]
  __int64 v56; // [rsp+58h] [rbp-A0h]
  _QWORD *v57; // [rsp+60h] [rbp-98h]
  _QWORD *v58; // [rsp+68h] [rbp-90h]
  __int64 v59; // [rsp+70h] [rbp-88h]
  _QWORD *v60; // [rsp+78h] [rbp-80h]
  __int64 v61; // [rsp+80h] [rbp-78h]
  _QWORD *v62; // [rsp+88h] [rbp-70h] BYREF
  _QWORD *v63; // [rsp+90h] [rbp-68h]
  _QWORD *v64; // [rsp+98h] [rbp-60h] BYREF
  _QWORD *v65; // [rsp+A0h] [rbp-58h] BYREF
  unsigned int v69; // [rsp+110h] [rbp+18h]
  char v70; // [rsp+118h] [rbp+20h] BYREF

  v54 = 0LL;
  v53 = 0;
  v58 = 0LL;
  v55 = 0LL;
  v59 = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640292LL);
  v4 = a1;
  if ( a1 )
  {
    if ( a3 == -1073741432 && (unsigned __int8)NtfsTelemetryGuard(512LL) )
      NtfsTelemetryLogFileFull(a2, *(_QWORD *)(a1 + 64), *(unsigned int *)(a1 + 352));
    if ( (a3 == -1073741566 || a3 == -1073741774) && *(_QWORD *)(a1 + 344) )
    {
      TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
      v43 = *(_QWORD *)(a1 + 344);
      if ( (v43 & 1) != 0
        || (*(_DWORD *)(a1 + 8) & 0x8000000) != 0
        || (*(_DWORD *)(TopLevelIrpContext + 8) & 0x8000000) != 0
        || !*(_QWORD *)(a1 + 64)
        || *(_BYTE *)(TopLevelIrpContext + 24) == 18
        || (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
      {
        if ( !v43 || (v43 & 3) != 0 )
        {
          if ( (v43 & 2) != 0 )
          {
            v45 = (volatile signed __int32 *)(v43 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v45 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v45);
            *(_QWORD *)(a1 + 344) = 0LL;
            v4 = a1;
          }
        }
        else
        {
          v44 = *(_QWORD *)(v43 + 152);
          NtfsFreeRepairItem(*(PVOID *)(a1 + 344));
          *(_QWORD *)(a1 + 344) = 0LL;
          NtfsPostVcbIsCorrupt(a1, 0, 0, 0, v44);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 4) |= 0x400u;
        v59 = a1;
        v55 = a2 & -(__int64)((unsigned __int8)NtfsRepairIsTopLevelRequest(a1) != 0);
      }
    }
    v5 = *(_DWORD *)(v4 + 16);
    v69 = v5;
    v6 = *(_QWORD *)(v4 + 64);
    v56 = v6;
    if ( v6 && *(_QWORD *)(v6 + 816) )
    {
      v7 = *(_QWORD *)(v6 + 816) + 576LL * (KeGetCurrentProcessorNumberEx(0LL) % NtfsNumberProcessors);
      if ( v5 == -1073741432 )
        ++*(_DWORD *)(v7 + 104);
      else
        ++*(_DWORD *)(v7 + 108);
    }
    if ( *(_BYTE *)(v4 + 24) == 4 && (*(_BYTE *)(v4 + 25) & 6) == 2 )
    {
      if ( a2 )
      {
        v22 = *(struct _MDL **)(a2 + 8);
        if ( v22 )
        {
          v61 = *(_QWORD *)(a2 + 184);
          CcMdlWriteAbort(*(PFILE_OBJECT *)(v61 + 48), v22);
          *(_QWORD *)(a2 + 8) = 0LL;
        }
      }
    }
    if ( v6 )
    {
      NtfsRestoreScbSnapshots(v4);
      v10 = (_QWORD *)(v4 + 192);
      v57 = (_QWORD *)(v4 + 192);
      v11 = v58;
      while ( 1 )
      {
        v12 = v10;
        v13 = v10[1];
        if ( v13 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 96) + 8LL));
          v18 = *(_QWORD *)(v13 + 264);
          if ( v18 )
          {
            if ( (v12[6] & 0x3000) != 0 )
              *(_DWORD *)(v13 + 4) &= ~0x4000u;
            *(_DWORD *)(v18 + 248) &= ~v12[6];
            v19 = *(_QWORD *)(v13 + 264);
            if ( *(_DWORD *)(v19 + 248) )
              *(_DWORD *)(v19 + 252) |= v12[7];
            else
              *(_DWORD *)(v19 + 252) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 96) + 8LL));
          v20 = *((_QWORD *)v12 + 2);
          if ( v20 )
          {
            *(_DWORD *)(v20 + 144) &= ~0x20u;
            *((_QWORD *)v12 + 3) = 0LL;
            *((_QWORD *)v12 + 4) = 0LL;
          }
          else
          {
            memset(v12 + 2, 0, 0x20uLL);
            if ( v12 != (_DWORD *)(v4 + 192) )
            {
              *v11 = *(_QWORD *)v12;
              ExFreePoolWithTag(v12, 0);
              v12 = v11;
              v57 = v11;
            }
          }
        }
        v10 = *(_QWORD **)v12;
        if ( !*(_QWORD *)v12 )
          break;
        v11 = v12;
        v58 = v12;
        v57 = v10;
      }
      if ( *(_DWORD *)(v4 + 20) && (*(_DWORD *)(v6 + 4) & 1) != 0 )
      {
        NtfsAbortTransaction(v4, v6);
      }
      else
      {
        v14 = (_QWORD *)(v4 + 240);
        if ( (_QWORD *)*v14 != v14 )
        {
          v21 = 4LL;
          if ( v5 >= 0 )
            v21 = 1LL;
          NtfsProcessRollbackListPriv(v8, v14, v21);
        }
        v15 = (_QWORD *)(v4 + 400);
        v16 = *(_QWORD **)(v4 + 400);
        if ( v16 && v16 != v15 )
        {
          v60 = *(_QWORD **)(v4 + 400);
          while ( v16 != v15 )
          {
            v64 = v16 - 7;
            v16 = (_QWORD *)*v16;
            v60 = v16;
            if ( (v64[2] & 0xF) != 5 )
            {
              LOBYTE(v9) = 1;
              TxfUndoChangesToTxfFcb(v4, &v64, v9);
            }
          }
        }
        v17 = *(void **)(v4 + 384);
        if ( v17 )
        {
          TxfRestoreIsoSnapshots(v17);
          *(_QWORD *)(v4 + 384) = 0LL;
        }
      }
      LOBYTE(v14) = 1;
      TxfProcessCancelList(v4, v14);
      NtfsRestoreScbSnapshots(v4);
      if ( *(_QWORD *)(v6 + 280) != *(_QWORD *)(v6 + 320) )
      {
        v23 = *(_QWORD *)(v6 + 72);
        if ( v23 )
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v23 + 168) + 96LL) + 64LL)) )
            *(_QWORD *)(v6 + 280) = *(_QWORD *)(v6 + 320);
        }
      }
    }
    v24 = *(_DWORD *)(v4 + 12);
    if ( (v24 & 0x20) != 0 )
    {
      v37 = 0;
      v70 = 0;
      *(_DWORD *)(v4 + 12) = v24 & 0xFFFFFFDF;
      v38 = *(_QWORD **)(v4 + 112);
      v63 = v38;
      while ( v38 != (_QWORD *)(v4 + 112) )
      {
        v39 = v38 - 9;
        v65 = v38 - 9;
        v38 = (_QWORD *)*v38;
        v63 = v38;
        if ( !v37 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
          v37 = 1;
          v70 = 1;
        }
        v40 = *((_DWORD *)v39 + 1);
        if ( (v40 & 0x2000000) != 0 )
        {
          v41 = v40 & 0xFDFFFFFF;
          *((_DWORD *)v39 + 1) = v41;
          if ( (v41 & 0x4000000) != 0 && !*((_DWORD *)v39 + 7) )
          {
            NtfsDeleteFcb(v4, &v65, &v70);
            v37 = v70;
          }
          break;
        }
      }
      if ( v37 )
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
      ExReleaseResourceLite((PERESOURCE)(v6 + 2176));
    }
    v25 = v4 + 104;
    v26 = *(_QWORD *)(v4 + 104);
    if ( v4 != v26 && *(int *)(v26 + 16) >= 0 )
    {
      if ( v5 == -1073741740 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1641088LL);
        *(_DWORD *)(*(_QWORD *)v25 + 16LL) = -1073741608;
        v4 = a1;
        goto LABEL_153;
      }
      if ( v5 < 0 )
      {
        if ( (v46 = *(_QWORD *)(a2 + 184), v61 = v46, *(_BYTE *)(v4 + 24) != 4)
          || v5 != -1073741801 && v5 != -1073741670 && v5 != -1073741663
          || (*(_DWORD *)(a2 + 16) & 2) == 0
          || *(_DWORD *)(v46 + 8) <= 0x1000u )
        {
          *(_DWORD *)(v26 + 16) = v5;
LABEL_153:
          *(_DWORD *)(*(_QWORD *)v25 + 4LL) |= 0x8000000u;
        }
      }
    }
    if ( v5 != -1073741608 && v5 != -1073741432 )
      goto LABEL_60;
    v27 = (_BYTE *)(v4 + 24);
    v28 = *(_BYTE *)(v4 + 24);
    if ( v28 == 2 )
    {
      v53 = 1;
      if ( (*(_DWORD *)(v4 + 4) & 0x800) == 0 )
        goto LABEL_60;
      v5 = 259;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1641184LL);
    }
    else
    {
      if ( v28 == 3 && (v4 != *(_QWORD *)v25 || !*(_BYTE *)IoGetTopLevelIrp() || (*(_DWORD *)(a2 + 16) & 2) != 0) )
        goto LABEL_81;
      if ( v4 == *(_QWORD *)v25 && *(_BYTE *)IoGetTopLevelIrp() )
      {
        if ( (*(_DWORD *)(v4 + 4) & 0x800) == 0 )
        {
LABEL_81:
          v53 = 1;
          goto LABEL_60;
        }
        v54 = (_DWORD *)v4;
LABEL_60:
        if ( v5 == -1073740761 && (*(_DWORD *)(v4 + 8) & 0x800) != 0 && *(_BYTE *)(v4 + 24) == 4 )
        {
          v5 = -1073741672;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 1641340LL);
          v69 = -1073741672;
          v4 = a1;
        }
        if ( v54 )
        {
          v33 = v54;
          v54[4] = 0;
          v33[3] &= ~0x20000u;
          v34 = NtfsPostRequest(v33);
          if ( v33 == (_DWORD *)v4 )
          {
            a2 = 0LL;
            v4 = 0LL;
            a1 = 0LL;
            v5 = v34;
            v69 = v34;
          }
          v29 = v55;
        }
        else
        {
          v29 = v55;
        }
        if ( v53 )
        {
          *(_DWORD *)(v4 + 4) |= 0x400u;
          *(_DWORD *)(v4 + 16) = 0;
        }
        else if ( !v4 || (*(_DWORD *)(v4 + 8) & 0x42) != 2 && !v29 )
        {
          goto LABEL_68;
        }
        a2 = 0LL;
LABEL_68:
        if ( a2 )
        {
          if ( *(_BYTE *)(v4 + 24) == 4 && (*(_BYTE *)(v4 + 25) & 6) == 6 )
          {
            v50 = *(struct _MDL **)(a2 + 8);
            if ( v50 )
            {
              CcMdlWriteAbort(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 184) + 48LL), v50);
              *(_QWORD *)(a2 + 8) = 0LL;
            }
          }
        }
        if ( !v4 )
          goto LABEL_74;
        if ( (*(_DWORD *)(v4 + 4) & 0x400) == 0 && (*(_DWORD *)(v4 + 8) & 0x10000) == 0
          || v5 != -1073741608 && v5 != -1073741432 )
        {
          v35 = *(_QWORD **)(v4 + 400);
          if ( v35 )
          {
            while ( v35 != (_QWORD *)(v4 + 400) )
            {
              v36 = v35 - 7;
              v62 = v36;
              v35 = (_QWORD *)*v35;
              if ( (v36[2] & 0xF) == 5 )
              {
                *((_DWORD *)v36 + 4) = (unsigned __int8)*((_DWORD *)v36 + 4);
                TxfRemoveTxfFcbCleanupStruct(v36, &v62, 0LL);
              }
            }
          }
        }
        v30 = *(_DWORD *)(v4 + 12);
        if ( (v30 & 1) != 0 && a2 )
        {
          *(_DWORD *)(v4 + 12) = v30 | 2;
        }
        else
        {
LABEL_74:
          v5 = v69;
          v4 = a1;
          if ( (_BYTE)NtfsStatusDebugFlags && v69 )
            NtfsStatusTraceAndDebugInternal(a1, v69, 1641536LL);
          LOBYTE(a4) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, a2, v69, a4, (v69 & 0x80000000) == 0);
        }
        v31 = v59;
        if ( v59 )
        {
          *(_DWORD *)(v4 + 16) = v5;
          v5 = NtfsPostRepairRequest(v31, v29);
          if ( v5 != -1073741608 && (*(_DWORD *)(v4 + 8) & 0x42) != 2 )
          {
            v52 = *(_DWORD *)(v31 + 12);
            if ( (v52 & 1) != 0 && v29 )
            {
              *(_DWORD *)(v31 + 12) = v52 | 2;
            }
            else
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                if ( v5 )
                  NtfsStatusTraceAndDebugInternal(v31, (unsigned int)v5, 1641586LL);
              }
              LOBYTE(v51) = v29 != 0;
              NtfsExtendedCompleteRequestInternal(v31, v29, (unsigned int)v5, v51, v5 >= 0);
            }
          }
        }
        return (unsigned int)v5;
      }
      if ( v5 == -1073741432 )
      {
        ++*(_DWORD *)(v6 + 4804);
        if ( *(_QWORD *)(v6 + 1344) == NtfsLarge0.QuadPart )
        {
          _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v6 + 1344),
            *(_QWORD *)(v6 + 832),
            NtfsLarge0.QuadPart);
          v4 = a1;
        }
        if ( *(_QWORD *)v25 == v4 && (*(_DWORD *)(v6 + 528) & 1) == 0 && (*(_DWORD *)(v4 + 4) & 0x80000) == 0 )
        {
          if ( (*(_DWORD *)(v4 + 8) & 0x800) != 0 && *v27 == 4 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
          {
            TopLevelIrp = IoGetTopLevelIrp();
            *((_QWORD *)TopLevelIrp + 3) |= 0x80000000uLL;
          }
          else
          {
            v54 = 0LL;
            LOBYTE(v26) = 1;
            NtfsInitializeIrpContext(0LL, v26, 0LL, &v54);
            v48 = v54;
            if ( v54 )
            {
              NtfsSetIrpContextVcb(v54, v6);
              *((_QWORD *)v48 + 20) = *(_QWORD *)(*((_QWORD *)v48 + 8) + 832LL);
              v48[88] = *(_DWORD *)(v4 + 352);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 536));
              v49 = *(_DWORD *)(v6 + 528);
              if ( (v49 & 1) != 0 )
              {
                NtfsCleanupIrpContext(v48, 0LL);
                v54 = 0LL;
              }
              else
              {
                *(_DWORD *)(v6 + 528) = v49 | 1;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 536));
            }
          }
        }
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1641321LL);
      v5 = -1073741740;
    }
    v4 = a1;
    v69 = v5;
    goto LABEL_60;
  }
  if ( (_BYTE)NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640303LL);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, a2, a3, a4, (a3 & 0x80000000) == 0);
  return a3;
}
