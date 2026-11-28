/*
 * XREFs of TxfTransWriteLogArray @ 0x1C01DAD88
 * Callers:
 *     TxfProcessCancelList @ 0x1C0002E54 (TxfProcessCancelList.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0041250 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C004142C (TxfLogFcbInfoRecord.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C0042A4C (TxfWriteTxfUsnLogRecord.c)
 *     NtfsSetBasicInfo @ 0x1C00A0440 (NtfsSetBasicInfo.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C0117968 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfAddHardLink @ 0x1C01A9A78 (TxfAddHardLink.c)
 *     TxfAddLinkForRename @ 0x1C01A9EDC (TxfAddLinkForRename.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 *     TxfLogModifySecurityRecord @ 0x1C01B0A80 (TxfLogModifySecurityRecord.c)
 *     TxfLogRedoZeroData @ 0x1C01B0E00 (TxfLogRedoZeroData.c)
 *     TxfNewFileCreate @ 0x1C01B206C (TxfNewFileCreate.c)
 *     TxfSetAttrSize @ 0x1C01B508C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01B56B4 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01B89E8 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C01B8BE4 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01B8D78 (TxfWriteMoveAttrLogRecord.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C01C0084 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C01C3764 (TxfDoWriteFileLogging.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01C69B4 (TxfSatisfyFlushForTopsRange.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01C7630 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01C7FA8 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01D2B14 (TxfRedoUndoFileRename.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 *     TxfTransSetAttrSizes @ 0x1C01D9D84 (TxfTransSetAttrSizes.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01DA894 (TxfTransSwitchLoggingMode.c)
 *     TxfUndoCreateAttr @ 0x1C01DBC44 (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0023DF0 (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0023EC0 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     TxfHardErrorFcn @ 0x1C0040BDC (TxfHardErrorFcn.c)
 *     TxfGetRequiredAbortReservation @ 0x1C0048228 (TxfGetRequiredAbortReservation.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C0048F68 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C0049060 (TxfReserveSpaceForAbortPriv.c)
 *     WPP_SF_sDq_guid_q_guid_ @ 0x1C00494E8 (WPP_SF_sDq_guid_q_guid_.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     LfsQueryLastLsn @ 0x1C00E3344 (LfsQueryLastLsn.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012CA7C (TxfSearchAddTxfFcbCleanupList.c)
 */

__int64 __fastcall TxfTransWriteLogArray(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8,
        __int64 a9)
{
  unsigned __int64 v9; // rbp
  char v13; // bl
  __int64 v14; // rdi
  __int64 v15; // r12
  _DWORD *v16; // rax
  unsigned int v17; // ecx
  _QWORD *v18; // rdx
  int v19; // r9d
  __int64 v20; // rax
  signed int cReserveRecords; // esi
  int v22; // edx
  int v23; // esi
  int v24; // r9d
  __int64 v25; // rbx
  _WORD *v26; // rax
  char v27; // bl
  PIRP TopLevelIrp; // rbx
  NTSTATUS appended; // eax
  int v30; // esi
  int *v31; // r12
  _DWORD *v32; // rax
  __int64 v33; // rcx
  volatile signed __int64 *v34; // rbx
  signed __int64 v35; // rdx
  unsigned int v36; // ecx
  __int64 v37; // rax
  NTSTATUS v38; // eax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  NTSTATUS v42; // eax
  char v43; // r13
  _QWORD *v44; // rbx
  void *v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rbx
  _OWORD *ActivityIdThread; // rax
  __int64 v49; // rcx
  __int64 v50; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-70h]
  char v53; // [rsp+90h] [rbp+0h] BYREF

  v9 = (unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_DWORD *)(v9 + 16) = a4;
  *(_DWORD *)(v9 + 76) = a3;
  *(_QWORD *)(v9 + 96) = a2;
  *(_QWORD *)(v9 + 88) = a1;
  *(_QWORD *)(v9 + 24) = a9;
  *(_QWORD *)(v9 + 40) = 0LL;
  *(_QWORD *)(v9 + 32) = CLFS_LSN_NULL_EXT;
  *(_BYTE *)(v9 + 2) = 0;
  *(_BYTE *)(v9 + 8) = 0;
  v13 = 0;
  *(_BYTE *)v9 = 0;
  *(_BYTE *)(v9 + 1) = 0;
  *(_QWORD *)(v9 + 80) = 0LL;
  v14 = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(v9 + 56) = v14;
  *(_BYTE *)(v9 + 10) = 0;
  *(_BYTE *)(v9 + 11) = 0;
  *(_QWORD *)(v9 + 120) = 0LL;
  memset((void *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 128), 0, 0x20uLL);
  *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 0;
  *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = -1;
  *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 0;
  v15 = *(_QWORD *)a2;
  v16 = *(_DWORD **)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
  if ( v16 )
    *v16 = 0;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      KeWaitForSingleObject(*(PVOID *)(v14 + 184), Executive, 0, 0, 0LL);
      v13 = 1;
      *(_BYTE *)v9 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 || !ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
      break;
    if ( v13 )
      goto LABEL_12;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
  }
  if ( v13 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 184), 0);
    *(_BYTE *)v9 = 0;
  }
LABEL_12:
  *(_QWORD *)(v15 + 24) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 216LL));
  *(_OWORD *)(v15 + 32) = *(_OWORD *)(a1 + 256);
  *(_DWORD *)(v15 + 64) = *(_DWORD *)(a2 + 8);
  v17 = 1;
  *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 1;
  while ( v17 < a3 )
  {
    *(_DWORD *)(v15 + 64) += *(_DWORD *)(a2 + 16LL * v17++ + 8);
    *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v17;
  }
  *(_WORD *)(v15 + 72) = ((*(_DWORD *)(a1 + 16) & 0x9000000) != 0) | HIBYTE(*(_DWORD *)(a1 + 16)) & 2 | HIBYTE(*(_DWORD *)(a1 + 16)) & 4 | (8 * (*(_DWORD *)(a1 + 16) & 1)) | (*(_DWORD *)(a1 + 16) >> 14) & 0x10;
  *(_QWORD *)(v15 + 48) = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(v15 + 56) = MEMORY[0xFFFFF78000000014];
  *(_WORD *)(v15 + 74) &= 8u;
  v18 = (_QWORD *)(a1 + 320);
  if ( (_QWORD *)*v18 != v18
    && !ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), (const CLFS_LSN *)(*v18 - 24LL))
    && (*(_BYTE *)v15 & 2) != 0 )
  {
    *(_WORD *)(v15 + 74) |= 1u;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x808) == 2048 && (*(_BYTE *)v15 & 1) != 0 )
  {
    *(_WORD *)(v15 + 74) |= 2u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFF7FF);
  }
  if ( (*(_BYTE *)v15 & 0x40) != 0 && (*(_BYTE *)(a1 + 16) & 8) != 0 )
    *(_WORD *)(v15 + 74) |= 4u;
  v19 = a6;
  if ( a6 || a7 )
  {
    *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = ExAllocateFromNPagedLookasideList(&TxfCancelLsnLookasideList);
    v19 = a6;
  }
  if ( a8 )
  {
    v20 = *(int *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
    *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8 * v20) = a8;
    *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v20;
    cReserveRecords = v20 + 1;
    *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v20 + 1;
    *(_DWORD *)(v15 + 68) = a8;
  }
  else
  {
    *(_DWORD *)(v15 + 68) = 0;
    cReserveRecords = *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
  }
  v22 = *(_DWORD *)(a1 + 16);
  if ( (v22 & 0x4000040) == 0 )
  {
    *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8LL * cReserveRecords) = 96LL;
    v23 = cReserveRecords + 1;
    *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v23;
    *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8LL * v23) = 96LL;
    cReserveRecords = v23 + 1;
    *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = cReserveRecords;
  }
  if ( *(_DWORD *)(v14 + 504) < 2u
    && (*(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) & 4) == 0
    && (v22 & 0x20) == 0 )
  {
    *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA) = 1;
    *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8LL * cReserveRecords++) = 112LL;
    *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = cReserveRecords;
  }
  if ( v19 )
  {
    *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8LL * cReserveRecords++) = 88LL;
    *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = cReserveRecords;
  }
  if ( (*(_BYTE *)v15 & 2) != 0 )
  {
    TxfGetRequiredAbortReservation(v15, (_QWORD *)(v9 + 64));
    v25 = *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    if ( v25 )
    {
      if ( v24 )
      {
        v26 = NtfsAddStructToRollbackList(a5, 1829, a1, 1);
        *((_QWORD *)v26 + 4) += v25;
        *((_DWORD *)v26 + 1) |= 1u;
        TxfReserveSpaceForAbortPriv(a5, *(_QWORD *)(a1 + 208), a1, v25);
      }
      else
      {
        TxfReserveSpaceForAbortPriv(a5, v14, a1, *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40));
        *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 1;
      }
    }
  }
  v27 = 0;
  *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 9) = 0;
  if ( a5 || (*(_WORD *)v15 & 0xC) != 0 || (*(_WORD *)v15 & 0x10) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = TopLevelIrp;
    IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL);
    *(_DWORD *)(*((_QWORD *)TopLevelIrp + 4) + 396LL) |= 0x80u;
    v27 = 1;
    *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 9) = 1;
  }
  if ( (*(_WORD *)v15 & 0xC) != 0 || (*(_WORD *)v15 & 0x10) != 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v14 + 544), Executive, 0, 0, 0LL);
    *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    *(_QWORD *)(v15 + 80) = *(_QWORD *)(v14 + 536);
  }
  if ( a5 )
  {
    NtfsPurgeFileRecordCache(a5);
    *(_DWORD *)(a5 + 4) |= 0x200u;
  }
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(v14 + 512),
               *(PCLFS_WRITE_ENTRY *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
               *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x4C),
               (PCLFS_LSN)(a1 + 48),
               (PCLFS_LSN)(a1 + 40),
               cReserveRecords,
               (PLONGLONG)(v9 + 120),
               *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
               (PCLFS_LSN)(v9 + 32));
  v30 = appended;
  *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = appended;
  if ( a5 )
    *(_DWORD *)(a5 + 4) &= ~0x200u;
  if ( appended < 0
    && (*(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) & 4) != 0
    && ((*(_BYTE *)v15 & 0x10) != 0 && (*(_BYTE *)(a1 + 16) & 1) != 0
     || appended != -1073741670 && appended != -1073741801) )
  {
    TxfHardErrorFcn(a5, v14, appended, 0x312FFBu);
  }
  if ( *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 544), 0);
    *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
  }
  if ( v27 )
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) + 32LL) + 396LL) &= ~0x80u;
  if ( v30 >= 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v14 + 472));
    v34 = (volatile signed __int64 *)(v14 + 464);
    if ( ClfsLsnGreater((const CLFS_LSN *)(v9 + 32), (const CLFS_LSN *)(v14 + 464)) )
    {
      do
        v35 = _InterlockedCompareExchange64(v34, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v35 != _InterlockedCompareExchange64(
                       v34,
                       *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
                       v35) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v14 + 472));
    v36 = *(_DWORD *)(v14 + 484) + 1;
    *(_DWORD *)(v14 + 484) = v36;
    if ( v36 == 7000 * (v36 / 0x1B58) && (*(_DWORD *)(v14 + 136) & 0x10) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v14 + 136), 0x10u);
      TxfQueueDelayedRmWorkItem(v14);
    }
    if ( (*(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) & 2) != 0 )
      TxfUpdateHighestFlushedLsn(v14, (const CLFS_LSN *)(v9 + 32));
    if ( *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA) )
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 504));
    v37 = *(int *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
    if ( (int)v37 >= 0 )
    {
      ++*(_DWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 280) += *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8 * v37);
      *(_QWORD *)(a1 + 272) += a8;
    }
    *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 0;
    if ( (*(_BYTE *)v15 & 0x40) != 0 && (*(_BYTE *)(a1 + 16) & 0x20) == 0 )
    {
      *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = *(unsigned int *)(v15 + 64);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v38 = ClfsAlignReservedLog(*(PVOID *)(v14 + 512), 1u, (LONGLONG *)(v9 + 112), (PLONGLONG)(v9 + 104));
      v30 = v38;
      *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v38;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v38 < 0 )
      {
        if ( v38 != -1073741670 && v38 != -1073741801 )
        {
          TxfHardErrorFcn(a5, v14, v38, 0x3130E1u);
          v31 = *(int **)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
          goto LABEL_144;
        }
        goto LABEL_143;
      }
      *(_QWORD *)(a1 + 272) -= *(unsigned int *)(v15 + 64);
      *(_QWORD *)(a1 + 280) -= *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
      --*(_DWORD *)(a1 + 288);
    }
    v39 = *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    *(_QWORD *)(a1 + 40) = v39;
    if ( (*(_BYTE *)v15 & 2) != 0 )
    {
      if ( *(_DWORD *)(v15 + 4) == 13 )
        *(_QWORD *)(a1 + 72) = v39;
      if ( (*(_BYTE *)v15 & 2) != 0 )
        *(_QWORD *)(a1 + 48) = v39;
    }
    if ( (*(_BYTE *)v15 & 1) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400000u);
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      v40 = a1 + 120;
      v41 = *(_QWORD *)(v14 + 168);
      *(_QWORD *)(a1 + 120) = v41;
      *(_QWORD *)(a1 + 128) = v14 + 168;
      if ( *(_QWORD *)(v41 + 8) != v14 + 168 )
        __fastfail(3u);
      *(_QWORD *)(v41 + 8) = v40;
      *(_QWORD *)(v14 + 168) = v40;
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 236));
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x40u);
    if ( (*(_BYTE *)v15 & 0x10) != 0 && *(_DWORD *)(a1 + 288) )
    {
      *(_QWORD *)(a1 + 280) = -*(_QWORD *)(a1 + 280);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v42 = ClfsFreeReservedLog(*(PVOID *)(v14 + 512), *(_DWORD *)(a1 + 288), (PLONGLONG)(a1 + 280));
      v30 = v42;
      *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v42;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v42 < 0 )
      {
        TxfHardErrorFcn(a5, v14, v42, 0x313150u);
LABEL_143:
        v31 = *(int **)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
        goto LABEL_144;
      }
      *(_DWORD *)(a1 + 288) = 0;
      *(_QWORD *)(a1 + 280) = 0LL;
      *(_QWORD *)(a1 + 272) = 0LL;
    }
    else
    {
      v30 = *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    }
    if ( (*(_BYTE *)v15 & 0x40) != 0 )
      *(_QWORD *)(a1 + 296) = *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
    if ( *(_BYTE *)v9 )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v14 + 184), 0);
      *(_BYTE *)v9 = 0;
    }
    if ( a6 || a7 )
    {
      v43 = 0;
      if ( a6 )
        v43 = 2;
      if ( a7 )
        v43 |= 1u;
      v44 = *(_QWORD **)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
      memset(v44, 0, 0x20uLL);
      *v44 = *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      v44[1] = a1;
      *((_WORD *)v44 + 14) = *(_WORD *)v15;
      *((_DWORD *)v44 + 6) = *(_DWORD *)(v15 + 4);
      *((_BYTE *)v44 + 30) = v43;
      v44[2] = *(_QWORD *)(a5 + 376);
      *(_QWORD *)(a5 + 376) = v44;
      if ( (v43 & 1) != 0 )
        *(_DWORD *)(a5 + 396) |= 0x400u;
      *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
    }
    goto LABEL_143;
  }
  if ( v30 != -1072037859 )
  {
    if ( v30 == -1072037845 )
    {
      TxfHardErrorFcn(a5, v14, -1072037845, 0x313035u);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (!a5 || (*(_DWORD *)(a5 + 12) & 0x100000) == 0) )
    {
      WPP_SF_sDq_guid_q_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        (__int64)WPP_GLOBAL_Control,
        "TxfTransWriteLogArray",
        v30,
        v14,
        v14 + 672,
        a1,
        a1 + 256);
    }
    goto LABEL_143;
  }
  if ( (*(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) & 4) != 0 )
  {
    TxfHardErrorFcn(a5, v14, -1072037859, 0x313026u);
    v30 = -1072103419;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 3223597);
    *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = -1072103419;
    goto LABEL_143;
  }
  *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB) = 1;
  v31 = *(int **)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
  if ( v31 )
  {
    v30 = -30;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -30, 3223650);
    *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = -30;
  }
  else
  {
    if ( a5 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 208) + 132LL), 4, 4) == 2 )
    {
      v32 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 104), 0LL, 5, 0, 1);
      v32[4] |= 0x200u;
      *(_DWORD *)(*(_QWORD *)(a5 + 104) + 396LL) |= 0x20u;
      v33 = *(_QWORD *)(a1 + 208);
      *((_QWORD *)v32 + 4) = v33;
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v32 + 4) + 48LL));
    }
    v30 = -1073741608;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741608, 3223646);
    *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = -1073741608;
  }
LABEL_144:
  v45 = *(void **)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
  if ( v45 )
    ExFreeToNPagedLookasideList(&TxfCancelLsnLookasideList, v45);
  if ( *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 544), 0);
  if ( *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  if ( *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 8) )
    ExReleaseResourceLite(*(PERESOURCE *)(v14 + 160));
  if ( *(_BYTE *)v9 )
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 184), 0);
  if ( *(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 3) )
    TxfReleaseSpaceForAbortPriv(v14, a1, *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40));
  if ( !*(_BYTE *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB) )
  {
LABEL_169:
    if ( v30 >= 0 )
      return *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    goto LABEL_170;
  }
  if ( (*(_DWORD *)(v14 + 128) & 2) == 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v14 + 184), Executive, 0, 0, 0LL);
    if ( !*(_BYTE *)(v14 + 480) )
    {
      KeResetEvent((PRKEVENT)(*(_QWORD *)(v14 + 24) + 448LL));
      *(_BYTE *)(v14 + 480) = 1;
      _InterlockedOr((volatile signed __int32 *)(v14 + 136), 8u);
      _m_prefetchw((const void *)(v14 + 136));
      v46 = *(_DWORD *)(v14 + 136) | 1u;
      if ( (_InterlockedOr((volatile signed __int32 *)(v14 + 136), 1u) & 1) == 0 )
      {
        v47 = *(_QWORD *)(v14 + 24);
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v46);
        if ( ActivityIdThread )
        {
          v49 = v47 + 1160;
          *(_OWORD *)(v47 + 1160) = *ActivityIdThread;
          *(_QWORD *)(v47 + 1152) = v47 + 1160;
        }
        else
        {
          *(_QWORD *)(v47 + 1152) = 0LL;
        }
        if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
        {
          LODWORD(Timeout) = 10;
          Template_pq(v49, &WORKITEM_QUEUE, *(const GUID **)(*(_QWORD *)(v14 + 24) + 1152LL), v50, (__int64)Timeout);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 56));
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(v14 + 24) + 1120LL), CriticalWorkQueue);
      }
      v30 = *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    }
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 184), 0);
    goto LABEL_169;
  }
  v30 = -1072037859;
  *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = -1072037859;
LABEL_170:
  if ( !v31 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a5, *(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 4), 3224143);
    ExRaiseStatus(*(_DWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 4));
  }
  *v31 = v30;
  return *(_QWORD *)(((unsigned __int64)&v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
}
