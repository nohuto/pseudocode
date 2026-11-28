/*
 * XREFs of TxfTransWriteLogArray @ 0x140196C34
 * Callers:
 *     TxfProcessCancelList @ 0x1400020C0 (TxfProcessCancelList.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x140033F80 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfWriteTxfUsnLogRecord @ 0x140036DF0 (TxfWriteTxfUsnLogRecord.c)
 *     TxfLogRedoZeroData @ 0x1400FC4D0 (TxfLogRedoZeroData.c)
 *     TxfSetShortNameInfo @ 0x1400FD084 (TxfSetShortNameInfo.c)
 *     TxfDoWriteFileLogging @ 0x140105448 (TxfDoWriteFileLogging.c)
 *     TxfSatisfyFlushForTopsRange @ 0x140106C48 (TxfSatisfyFlushForTopsRange.c)
 *     TxfCLRAndUndoWriteFile @ 0x140108438 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfTransSwitchLoggingMode @ 0x1401122D4 (TxfTransSwitchLoggingMode.c)
 *     NtfsSetBasicInfo @ 0x140129810 (NtfsSetBasicInfo.c)
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     TxfAddLinkForRename @ 0x14016F5E8 (TxfAddLinkForRename.c)
 *     TxfWriteMoveAttrLogRecord @ 0x14018BAFC (TxfWriteMoveAttrLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x14018C9F4 (TxfWriteBackupFileLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x140196308 (TxfLogModifySecurityRecord.c)
 *     TxfLogFcbInfoRecord @ 0x1401968FC (TxfLogFcbInfoRecord.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x140196AB4 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfAddHardLink @ 0x140197A90 (TxfAddHardLink.c)
 *     TxfNewFileCreate @ 0x140197F8C (TxfNewFileCreate.c)
 *     TxfWriteAttributeLogRecord @ 0x1401986B8 (TxfWriteAttributeLogRecord.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1401E73DC (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1401EE308 (TxfRedoUndoFileRename.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EF168 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfTransSetAttrSizes @ 0x140241530 (TxfTransSetAttrSizes.c)
 *     TxfTransMgrPrepareCommit @ 0x14025A234 (TxfTransMgrPrepareCommit.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 *     TxfSetAttrSize @ 0x14028D4AC (TxfSetAttrSize.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     TxfUpdateHighestFlushedLsn @ 0x14004135C (TxfUpdateHighestFlushedLsn.c)
 *     TxfQueueDelayedRmWorkItem @ 0x14004186C (TxfQueueDelayedRmWorkItem.c)
 *     McTemplateU0sdpjpj_EtwWriteTransfer @ 0x140054784 (McTemplateU0sdpjpj_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1401111C4 (TxfReserveSpaceForAbortPriv.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     LfsQueryLastLsn @ 0x140182F60 (LfsQueryLastLsn.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x14018D808 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfGetRequiredAbortReservation @ 0x1402412B8 (TxfGetRequiredAbortReservation.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x14024131C (TxfReleaseSpaceForAbortPriv.c)
 */

CLFS_LSN __fastcall TxfTransWriteLogArray(
        LONGLONG a1,
        CLFS_WRITE_ENTRY *a2,
        ULONG a3,
        ULONG a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8,
        NTSTATUS *a9)
{
  __int64 v11; // rbx
  ULONG cReserveRecords; // edi
  _QWORD *Buffer; // r15
  ULONG ByteLength; // r8d
  unsigned int v15; // edx
  ULONG v16; // r9d
  __int64 v17; // rdx
  int v18; // r9d
  int v19; // ecx
  ULONG v20; // edi
  int v21; // r9d
  int v22; // r10d
  __int64 v23; // r13
  _WORD *v24; // rax
  char v25; // r13
  PIRP TopLevelIrp; // r13
  NTSTATUS appended; // edi
  char v28; // r13
  void *v29; // rax
  char v30; // r12
  NTSTATUS *v31; // r15
  _DWORD *v32; // rax
  __int64 v33; // rcx
  volatile signed __int64 *v34; // r12
  signed __int64 v35; // rdx
  __int64 v36; // rax
  NTSTATUS v37; // eax
  unsigned int v38; // r9d
  CLFS_LSN v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // rdx
  char v43; // dl
  __int64 v44; // rcx
  __int64 v45; // rsi
  _OWORD *ActivityIdThread; // rax
  __int64 v47; // r9
  __int64 v48; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-118h]
  char v51; // [rsp+51h] [rbp-E7h]
  char v52; // [rsp+52h] [rbp-E6h]
  char v53; // [rsp+53h] [rbp-E5h]
  char v54; // [rsp+54h] [rbp-E4h]
  char v55; // [rsp+55h] [rbp-E3h]
  _OWORD *Entry; // [rsp+58h] [rbp-E0h]
  CLFS_LSN plsn1; // [rsp+78h] [rbp-C0h] BYREF
  char v59; // [rsp+80h] [rbp-B8h]
  ULONG cWriteEntries; // [rsp+84h] [rbp-B4h]
  int v61; // [rsp+88h] [rbp-B0h]
  __int64 v62[2]; // [rsp+90h] [rbp-A8h] BYREF
  unsigned int v63; // [rsp+A0h] [rbp-98h]
  PIRP v64; // [rsp+A8h] [rbp-90h]
  LONGLONG v65; // [rsp+B0h] [rbp-88h] BYREF
  LONGLONG pcbAlignReservation[2]; // [rsp+B8h] [rbp-80h] BYREF
  PCLFS_WRITE_ENTRY rgWriteEntries; // [rsp+C8h] [rbp-70h]
  LONGLONG rgcbReservation[2]; // [rsp+D0h] [rbp-68h] BYREF
  __int128 v69; // [rsp+E0h] [rbp-58h]
  __int64 v70; // [rsp+F0h] [rbp-48h]

  cWriteEntries = a3;
  rgWriteEntries = a2;
  pcbAlignReservation[1] = a1;
  Entry = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  v51 = 0;
  v53 = 0;
  v64 = 0LL;
  v11 = *(_QWORD *)(a1 + 208);
  v62[1] = v11;
  v54 = 0;
  v55 = 0;
  *(_OWORD *)rgcbReservation = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  cReserveRecords = 0;
  v61 = -1;
  v65 = 0LL;
  pcbAlignReservation[0] = 0LL;
  v62[0] = 0LL;
  v52 = 0;
  Buffer = a2->Buffer;
  if ( a9 )
    *a9 = 0;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      KeWaitForSingleObject(*(PVOID *)(v11 + 184), Executive, 0, 0, 0LL);
      v51 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 || !ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
      break;
    if ( v51 )
      goto LABEL_12;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  if ( v51 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v11 + 184), 0);
    v51 = 0;
  }
LABEL_12:
  Buffer[3] = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 232LL));
  *((_OWORD *)Buffer + 2) = *(_OWORD *)(a1 + 256);
  ByteLength = a2->ByteLength;
  *((_DWORD *)Buffer + 16) = ByteLength;
  v15 = 1;
  v16 = cWriteEntries;
  while ( 1 )
  {
    v63 = v15;
    if ( v15 >= v16 )
      break;
    ByteLength += a2[v15].ByteLength;
    *((_DWORD *)Buffer + 16) = ByteLength;
    ++v15;
  }
  *((_WORD *)Buffer + 36) = (8 * (*(_DWORD *)(a1 + 16) & 1)) | HIBYTE(*(_DWORD *)(a1 + 16)) & 6 | (*(_DWORD *)(a1 + 16) >> 14) & 0x10 | ((*(_DWORD *)(a1 + 16) & 0x9000000) != 0);
  Buffer[6] = *(_QWORD *)(a1 + 72);
  Buffer[7] = MEMORY[0xFFFFF78000000014];
  *((_WORD *)Buffer + 37) &= 8u;
  v17 = *(_QWORD *)(a1 + 320);
  if ( v17 != a1 + 320
    && !ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), (const CLFS_LSN *)(v17 - 24))
    && (*(_BYTE *)Buffer & 2) != 0 )
  {
    *((_WORD *)Buffer + 37) |= 1u;
  }
  if ( (*(_BYTE *)Buffer & 1) != 0 && (*(_DWORD *)(a1 + 16) & 0x808) == 0x800 )
  {
    *((_WORD *)Buffer + 37) |= 2u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFF7FF);
  }
  if ( (*(_BYTE *)Buffer & 0x40) != 0 && (*(_DWORD *)(a1 + 16) & 8) != 0 )
    *((_WORD *)Buffer + 37) |= 4u;
  v18 = a6;
  if ( a6 || a7 )
  {
    Entry = ExAllocateFromLookasideListEx(&TxfCancelLsnLookasideList);
    v18 = a6;
  }
  if ( a8 )
  {
    rgcbReservation[0] = a8;
    v61 = 0;
    cReserveRecords = 1;
    *((_DWORD *)Buffer + 17) = a8;
  }
  else
  {
    *((_DWORD *)Buffer + 17) = 0;
  }
  v19 = *(_DWORD *)(a1 + 16);
  if ( (v19 & 0x4000040) == 0 )
  {
    rgcbReservation[cReserveRecords] = 96LL;
    v20 = cReserveRecords + 1;
    rgcbReservation[v20] = 96LL;
    cReserveRecords = v20 + 1;
  }
  if ( *(_DWORD *)(v11 + 504) < 2u && (a4 & 4) == 0 && (v19 & 0x20) == 0 )
  {
    v54 = 1;
    rgcbReservation[cReserveRecords++] = 112LL;
  }
  if ( v18 )
    rgcbReservation[cReserveRecords++] = 88LL;
  if ( (*(_BYTE *)Buffer & 2) != 0 )
  {
    TxfGetRequiredAbortReservation(Buffer, v62);
    v23 = v62[0];
    if ( v62[0] )
    {
      if ( v21 )
      {
        v24 = NtfsAddStructToRollbackList(a5, 1829, a1, v22);
        *((_QWORD *)v24 + 4) += v23;
        *((_DWORD *)v24 + 1) |= 1u;
        TxfReserveSpaceForAbortPriv(a5, *(_QWORD *)(a1 + 208), a1, v23);
      }
      else
      {
        TxfReserveSpaceForAbortPriv(a5, v11, a1, v62[0]);
        v52 = 1;
      }
    }
  }
  v25 = 0;
  if ( a5 || (*(_WORD *)Buffer & 0xC) != 0 || (*(_WORD *)Buffer & 0x10) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v64 = TopLevelIrp;
    IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL);
    *(_DWORD *)(*((_QWORD *)TopLevelIrp + 4) + 436LL) |= 0x80u;
    v25 = 1;
  }
  if ( (*(_WORD *)Buffer & 0xC) != 0 || (*(_WORD *)Buffer & 0x10) != 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v11 + 544), Executive, 0, 0, 0LL);
    v53 = 1;
    Buffer[10] = *(_QWORD *)(v11 + 536);
  }
  if ( a5 )
  {
    NtfsPurgeFileRecordCache(a5);
    *(_DWORD *)(a5 + 4) |= 0x200u;
  }
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(v11 + 512),
               rgWriteEntries,
               cWriteEntries,
               (PCLFS_LSN)(a1 + 48),
               (PCLFS_LSN)(a1 + 40),
               cReserveRecords,
               rgcbReservation,
               a4,
               &plsn1);
  if ( a5 )
    *(_DWORD *)(a5 + 4) &= ~0x200u;
  if ( appended < 0
    && (a4 & 4) != 0
    && ((*(_BYTE *)Buffer & 0x10) != 0 && (*(_DWORD *)(a1 + 16) & 1) != 0
     || appended != -1073741670 && appended != -1073741801) )
  {
    TxfHardErrorFcn(a5, v11, appended, 0x313008u);
  }
  if ( v53 )
    KeReleaseMutex(*(PRKMUTEX *)(v11 + 544), 0);
  if ( v25 )
    *(_DWORD *)(*((_QWORD *)v64 + 4) + 436LL) &= ~0x80u;
  if ( appended >= 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v11 + 472));
    v34 = (volatile signed __int64 *)(v11 + 464);
    if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v11 + 464)) )
    {
      do
        v35 = _InterlockedCompareExchange64(v34, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v35 != _InterlockedCompareExchange64(v34, plsn1.ullOffset, v35) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v11 + 472));
    ++*(_DWORD *)(v11 + 484);
    if ( *(_DWORD *)(v11 + 484) == 7000 * (*(_DWORD *)(v11 + 484) / 0x1B58u) && (*(_DWORD *)(v11 + 136) & 0x10) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v11 + 136), 0x10u);
      TxfQueueDelayedRmWorkItem(v11);
    }
    if ( (a4 & 2) != 0 )
      TxfUpdateHighestFlushedLsn(v11, &plsn1);
    if ( v54 )
      _InterlockedAdd((volatile signed __int32 *)(v11 + 504), 1u);
    v36 = v61;
    if ( v61 >= 0 )
    {
      ++*(_DWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 280) += rgcbReservation[v36];
      *(_QWORD *)(a1 + 272) += a8;
    }
    v28 = 0;
    if ( (*(_BYTE *)Buffer & 0x40) != 0 && (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    {
      v65 = *((unsigned int *)Buffer + 16);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v37 = ClfsAlignReservedLog(*(PVOID *)(v11 + 512), 1u, &v65, pcbAlignReservation);
      appended = v37;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v37 < 0 )
      {
        if ( v37 == -1073741670 || v37 == -1073741801 )
          goto LABEL_72;
        v38 = 3223790;
        goto LABEL_108;
      }
      *(_QWORD *)(a1 + 272) -= *((unsigned int *)Buffer + 16);
      *(_QWORD *)(a1 + 280) -= pcbAlignReservation[0];
      --*(_DWORD *)(a1 + 288);
    }
    v39 = plsn1;
    *(CLFS_LSN *)(a1 + 40) = plsn1;
    if ( (*(_BYTE *)Buffer & 2) != 0 )
    {
      if ( *((_DWORD *)Buffer + 1) == 13 )
        *(CLFS_LSN *)(a1 + 72) = v39;
      if ( (*(_BYTE *)Buffer & 2) != 0 )
        *(CLFS_LSN *)(a1 + 48) = v39;
    }
    if ( (*(_BYTE *)Buffer & 1) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400000u);
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      *(CLFS_LSN *)(a1 + 32) = plsn1;
      v40 = (_QWORD *)(a1 + 120);
      v41 = (_QWORD *)(v11 + 168);
      v42 = *(_QWORD *)(v11 + 168);
      if ( *(_QWORD *)(v42 + 8) != v11 + 168 )
        __fastfail(3u);
      *v40 = v42;
      *(_QWORD *)(a1 + 128) = v41;
      *(_QWORD *)(v42 + 8) = v40;
      *v41 = v40;
      _InterlockedAdd((volatile signed __int32 *)(v11 + 236), 1u);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x40u);
    if ( (*(_BYTE *)Buffer & 0x10) != 0 && *(_DWORD *)(a1 + 288) )
    {
      *(_QWORD *)(a1 + 280) = -*(_QWORD *)(a1 + 280);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v37 = ClfsFreeReservedLog(*(PVOID *)(v11 + 512), *(_DWORD *)(a1 + 288), (PLONGLONG)(a1 + 280));
      appended = v37;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v37 < 0 )
      {
        v38 = 3223901;
LABEL_108:
        TxfHardErrorFcn(a5, v11, v37, v38);
        goto LABEL_72;
      }
      *(_DWORD *)(a1 + 288) = 0;
      *(_QWORD *)(a1 + 280) = 0LL;
      *(_QWORD *)(a1 + 272) = 0LL;
    }
    if ( (*(_BYTE *)Buffer & 0x40) != 0 )
      *(CLFS_LSN *)(a1 + 296) = plsn1;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    v30 = 0;
    if ( v51 )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v11 + 184), 0);
      v51 = 0;
    }
    if ( a6 || a7 )
    {
      v43 = (a6 != 0 ? 2 : 0) | 1;
      if ( !a7 )
        v43 = a6 != 0 ? 2 : 0;
      *Entry = 0LL;
      Entry[1] = 0LL;
      *(CLFS_LSN *)Entry = plsn1;
      *((_QWORD *)Entry + 1) = a1;
      *((_WORD *)Entry + 14) = *(_WORD *)Buffer;
      *((_DWORD *)Entry + 6) = *((_DWORD *)Buffer + 1);
      *((_BYTE *)Entry + 30) = v43;
      *((_QWORD *)Entry + 2) = *(_QWORD *)(a5 + 416);
      *(_QWORD *)(a5 + 416) = Entry;
      if ( (v43 & 1) != 0 )
        *(_DWORD *)(a5 + 436) |= 0x400u;
      v29 = 0LL;
    }
    else
    {
      v29 = Entry;
    }
    goto LABEL_143;
  }
  if ( appended != -1072037859 )
  {
    if ( appended == -1072037845 )
    {
      TxfHardErrorFcn(a5, v11, -1072037845, 0x313042u);
    }
    else if ( (!a5 || (*(_DWORD *)(a5 + 16) & 0x100000) == 0)
           && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0sdpjpj_EtwWriteTransfer(
        v11 + 672,
        &txftrans_c12363,
        "TxfTransWriteLogArray",
        appended,
        v11,
        v11 + 672,
        a1,
        a1 + 256);
    }
    goto LABEL_71;
  }
  if ( (a4 & 4) != 0 )
  {
    TxfHardErrorFcn(a5, v11, -1072037859, 0x313033u);
    appended = -1072103419;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x31303Au);
LABEL_71:
    v28 = v52;
LABEL_72:
    v29 = Entry;
    v30 = 1;
LABEL_143:
    v31 = a9;
    goto LABEL_144;
  }
  v55 = 1;
  v59 = 1;
  v31 = a9;
  if ( a9 )
  {
    appended = -30;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE2, 0x31306Fu);
  }
  else
  {
    if ( a5 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 208) + 132LL), 4, 4) == 2 )
    {
      v32 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 144), 0LL, 5, 0, 1);
      v32[4] |= 0x200u;
      *(_DWORD *)(*(_QWORD *)(a5 + 144) + 436LL) |= 0x20u;
      v33 = *(_QWORD *)(a1 + 208);
      *((_QWORD *)v32 + 4) = v33;
      _InterlockedAdd((volatile signed __int32 *)(v33 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v32 + 4) + 48LL), 1u);
    }
    appended = -1073741608;
  }
  v29 = Entry;
  v28 = v52;
  v30 = 1;
LABEL_144:
  if ( v29 )
    ExFreeToLookasideListEx(&TxfCancelLsnLookasideList, v29);
  if ( v30 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  if ( v51 )
    KeReleaseMutex(*(PRKMUTEX *)(v11 + 184), 0);
  if ( v28 )
    TxfReleaseSpaceForAbortPriv(v11, a1, v62[0]);
  if ( !v55 )
  {
LABEL_166:
    if ( appended >= 0 )
      return plsn1;
    goto LABEL_167;
  }
  if ( (*(_DWORD *)(v11 + 128) & 2) == 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v11 + 184), Executive, 0, 0, 0LL);
    if ( !*(_BYTE *)(v11 + 480) )
    {
      KeResetEvent((PRKEVENT)(*(_QWORD *)(v11 + 24) + 448LL));
      *(_BYTE *)(v11 + 480) = 1;
      _InterlockedOr((volatile signed __int32 *)(v11 + 136), 8u);
      _m_prefetchw((const void *)(v11 + 136));
      v44 = *(_DWORD *)(v11 + 136) | 1u;
      if ( (_InterlockedOr((volatile signed __int32 *)(v11 + 136), 1u) & 1) == 0 )
      {
        v45 = *(_QWORD *)(v11 + 24);
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v44);
        if ( ActivityIdThread )
        {
          v48 = v45 + 1160;
          *(_OWORD *)(v45 + 1160) = *ActivityIdThread;
        }
        else
        {
          v48 = 0LL;
        }
        *(_QWORD *)(v45 + 1152) = v48;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
        {
          LODWORD(Timeout) = 10;
          McTemplateK0pq_EtwWriteTransfer(
            v48,
            (__int64)&WORKITEM_QUEUE,
            *(_QWORD *)(*(_QWORD *)(v11 + 24) + 1152LL),
            v47,
            (__int64)Timeout);
        }
        _InterlockedAdd((volatile signed __int32 *)(v11 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v11 + 56), 1u);
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(v11 + 24) + 1120LL), CriticalWorkQueue);
      }
    }
    KeReleaseMutex(*(PRKMUTEX *)(v11 + 184), 0);
    goto LABEL_166;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC01A001D, 0x31321Bu);
  appended = -1072037859;
LABEL_167:
  if ( !v31 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)appended < 0xFFFFFFED
      && appended != -1073741802
      && (unsigned int)(appended + 2147483643) > 1
      && appended != -1073741807
      && appended != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a5, appended, 0x31325Cu);
    }
    ExRaiseStatus(appended);
  }
  *v31 = appended;
  return plsn1;
}
