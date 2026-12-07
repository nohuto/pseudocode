/*
 * XREFs of TxfTransWriteLogArray
 * Callers:
 *     NtfsSetBasicInfo
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfCLRAndUndoWriteFile
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfDeleteFile
 *     TxfDoSetShortNameWork
 *     TxfDoWriteFileLogging
 *     TxfLogCurrentAttrSizesUndo
 *     TxfLogFcbInfoRecord
 *     TxfLogModifySecurityRecord
 *     TxfLogRedoZeroData
 *     TxfNewFileCreate
 *     TxfProcessCancelList
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfSatisfyFlushForTopsRange
 *     TxfSetAttrSize
 *     TxfSetShortNameInfo
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransSetAttrSizes
 *     TxfTransSwitchLoggingMode
 *     TxfUndoCreateAttr
 *     TxfUndoRenameStream
 *     TxfWriteAddTxfFileIdLogRecord
 *     TxfWriteAttributeLogRecord
 *     TxfWriteBackupFileLogRecord
 *     TxfWriteMoveAttrLogRecord
 *     TxfWriteTxfUsnLogRecord
 * Callees:
 *     __security_check_cookie
 *     LfsQueryLastLsn
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0sdpjpj_EtwWriteTransfer
 *     NtfsAddStructToRollbackList
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfGetRequiredAbortReservation
 *     TxfHardErrorFcn
 *     TxfQueueDelayedRmWorkItem
 *     TxfReleaseSpaceForAbortPriv
 *     TxfReserveSpaceForAbortPriv
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfUpdateHighestFlushedLsn
 */

ULONGLONG __fastcall TxfTransWriteLogArray(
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
  __int64 Buffer; // r15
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
  ULONGLONG Internal; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // rdx
  char v43; // dl
  __int64 v44; // rsi
  LPCGUID ActivityIdThread; // rax
  __int64 v46; // r9
  __int64 v47; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-118h]
  char v50; // [rsp+51h] [rbp-E7h]
  char v51; // [rsp+52h] [rbp-E6h]
  char v52; // [rsp+53h] [rbp-E5h]
  char v53; // [rsp+54h] [rbp-E4h]
  char v54; // [rsp+55h] [rbp-E3h]
  _OWORD *Entry; // [rsp+58h] [rbp-E0h]
  CLFS_LSN plsn1; // [rsp+78h] [rbp-C0h] BYREF
  char v58; // [rsp+80h] [rbp-B8h]
  ULONG cWriteEntries; // [rsp+84h] [rbp-B4h]
  int v60; // [rsp+88h] [rbp-B0h]
  __int64 v61[2]; // [rsp+90h] [rbp-A8h] BYREF
  unsigned int v62; // [rsp+A0h] [rbp-98h]
  PIRP v63; // [rsp+A8h] [rbp-90h]
  LONGLONG v64; // [rsp+B0h] [rbp-88h] BYREF
  LONGLONG pcbAlignReservation[2]; // [rsp+B8h] [rbp-80h] BYREF
  PCLFS_WRITE_ENTRY rgWriteEntries; // [rsp+C8h] [rbp-70h]
  LONGLONG rgcbReservation[2]; // [rsp+D0h] [rbp-68h] BYREF
  __int128 v68; // [rsp+E0h] [rbp-58h]
  __int64 v69; // [rsp+F0h] [rbp-48h]

  cWriteEntries = a3;
  rgWriteEntries = a2;
  pcbAlignReservation[1] = a1;
  Entry = 0LL;
  plsn1.Internal = CLFS_LSN_NULL_EXT;
  v50 = 0;
  v52 = 0;
  v63 = 0LL;
  v11 = *(_QWORD *)(a1 + 208);
  v61[1] = v11;
  v53 = 0;
  v54 = 0;
  *(_OWORD *)rgcbReservation = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  cReserveRecords = 0;
  v60 = -1;
  v64 = 0LL;
  pcbAlignReservation[0] = 0LL;
  v61[0] = 0LL;
  v51 = 0;
  Buffer = (__int64)a2->Buffer;
  if ( a9 )
  {
    *a9 = 0;
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      KeWaitForSingleObject(*(PVOID *)(v11 + 184), Executive, 0, 0, 0LL);
      v50 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 || !ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      break;
    }
    if ( v50 )
    {
      goto LABEL_12;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  if ( v50 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v11 + 184), 0);
    v50 = 0;
  }
LABEL_12:
  *(_QWORD *)(Buffer + 24) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 232LL));
  *(_OWORD *)(Buffer + 32) = *(_OWORD *)(a1 + 256);
  ByteLength = a2->ByteLength;
  *(_DWORD *)(Buffer + 64) = ByteLength;
  v15 = 1;
  v16 = cWriteEntries;
  while ( 1 )
  {
    v62 = v15;
    if ( v15 >= v16 )
    {
      break;
    }
    ByteLength += a2[v15].ByteLength;
    *(_DWORD *)(Buffer + 64) = ByteLength;
    ++v15;
  }
  *(_WORD *)(Buffer + 72) = (8 * (*(_DWORD *)(a1 + 16) & 1)) | HIBYTE(*(_DWORD *)(a1 + 16)) & 6 | (*(_DWORD *)(a1 + 16) >> 14) & 0x10 | ((*(_DWORD *)(a1 + 16) & 0x9000000) != 0);
  *(_QWORD *)(Buffer + 48) = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(Buffer + 56) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_WORD *)(Buffer + 74) &= 8u;
  v17 = *(_QWORD *)(a1 + 320);
  if ( v17 != a1 + 320
    && !ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), (const CLFS_LSN *)(v17 - 24))
    && (*(_BYTE *)Buffer & 2) != 0 )
  {
    *(_WORD *)(Buffer + 74) |= 1u;
  }
  if ( (*(_BYTE *)Buffer & 1) != 0 && (*(_DWORD *)(a1 + 16) & 0x808) == 0x800 )
  {
    *(_WORD *)(Buffer + 74) |= 2u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFF7FF);
  }
  if ( (*(_BYTE *)Buffer & 0x40) != 0 && (*(_DWORD *)(a1 + 16) & 8) != 0 )
  {
    *(_WORD *)(Buffer + 74) |= 4u;
  }
  v18 = a6;
  if ( a6 || a7 )
  {
    Entry = ExAllocateFromLookasideListEx(&TxfCancelLsnLookasideList);
    v18 = a6;
  }
  if ( a8 )
  {
    rgcbReservation[0] = a8;
    v60 = 0;
    cReserveRecords = 1;
    *(_DWORD *)(Buffer + 68) = a8;
  }
  else
  {
    *(_DWORD *)(Buffer + 68) = 0;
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
    v53 = 1;
    rgcbReservation[cReserveRecords++] = 112LL;
  }
  if ( v18 )
  {
    rgcbReservation[cReserveRecords++] = 88LL;
  }
  if ( (*(_BYTE *)Buffer & 2) != 0 )
  {
    TxfGetRequiredAbortReservation(Buffer, v61);
    v23 = v61[0];
    if ( v61[0] )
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
        TxfReserveSpaceForAbortPriv(a5, v11, a1, v61[0]);
        v51 = 1;
      }
    }
  }
  v25 = 0;
  if ( a5 || (*(_WORD *)Buffer & 0xC) != 0 || (*(_WORD *)Buffer & 0x10) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v63 = TopLevelIrp;
    IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL);
    HIDWORD(TopLevelIrp->ThreadListEntry.Flink[27].Flink) |= 0x80u;
    v25 = 1;
  }
  if ( (*(_WORD *)Buffer & 0xC) != 0 || (*(_WORD *)Buffer & 0x10) != 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v11 + 544), Executive, 0, 0, 0LL);
    v52 = 1;
    *(_QWORD *)(Buffer + 80) = *(_QWORD *)(v11 + 536);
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
  {
    *(_DWORD *)(a5 + 4) &= ~0x200u;
  }
  if ( appended < 0
    && (a4 & 4) != 0
    && ((*(_BYTE *)Buffer & 0x10) != 0 && (*(_DWORD *)(a1 + 16) & 1) != 0
     || appended != STATUS_INSUFFICIENT_RESOURCES && appended != STATUS_NO_MEMORY) )
  {
    TxfHardErrorFcn(a5, v11, appended, 0x313008u);
  }
  if ( v52 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v11 + 544), 0);
  }
  if ( v25 )
  {
    HIDWORD(v63->ThreadListEntry.Flink[27].Flink) &= ~0x80u;
  }
  if ( appended >= 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v11 + 472));
    v34 = (volatile signed __int64 *)(v11 + 464);
    if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v11 + 464)) )
    {
      do
      {
        v35 = _InterlockedCompareExchange64(v34, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      }
      while ( v35 != _InterlockedCompareExchange64(v34, plsn1.Internal, v35) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v11 + 472));
    ++*(_DWORD *)(v11 + 484);
    if ( *(_DWORD *)(v11 + 484) == 7000 * (*(_DWORD *)(v11 + 484) / 0x1B58u) && (*(_DWORD *)(v11 + 136) & 0x10) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v11 + 136), 0x10u);
      TxfQueueDelayedRmWorkItem(v11);
    }
    if ( (a4 & 2) != 0 )
    {
      TxfUpdateHighestFlushedLsn(v11, &plsn1);
    }
    if ( v53 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v11 + 504), 1u);
    }
    v36 = v60;
    if ( v60 >= 0 )
    {
      ++*(_DWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 280) += rgcbReservation[v36];
      *(_QWORD *)(a1 + 272) += a8;
    }
    v28 = 0;
    if ( (*(_BYTE *)Buffer & 0x40) != 0 && (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    {
      v64 = *(unsigned int *)(Buffer + 64);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v37 = ClfsAlignReservedLog(*(PVOID *)(v11 + 512), 1u, &v64, pcbAlignReservation);
      appended = v37;
      if ( a5 )
      {
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      }
      if ( v37 < 0 )
      {
        if ( v37 == STATUS_INSUFFICIENT_RESOURCES || v37 == STATUS_NO_MEMORY )
        {
          goto LABEL_72;
        }
        v38 = 3223790;
        goto LABEL_108;
      }
      *(_QWORD *)(a1 + 272) -= *(unsigned int *)(Buffer + 64);
      *(_QWORD *)(a1 + 280) -= pcbAlignReservation[0];
      --*(_DWORD *)(a1 + 288);
    }
    Internal = plsn1.Internal;
    *(CLFS_LSN *)(a1 + 40) = plsn1;
    if ( (*(_BYTE *)Buffer & 2) != 0 )
    {
      if ( *(_DWORD *)(Buffer + 4) == 13 )
      {
        *(_QWORD *)(a1 + 72) = Internal;
      }
      if ( (*(_BYTE *)Buffer & 2) != 0 )
      {
        *(_QWORD *)(a1 + 48) = Internal;
      }
    }
    if ( (*(_BYTE *)Buffer & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400000u);
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      *(CLFS_LSN *)(a1 + 32) = plsn1;
      v40 = (_QWORD *)(a1 + 120);
      v41 = (_QWORD *)(v11 + 168);
      v42 = *(_QWORD *)(v11 + 168);
      if ( *(_QWORD *)(v42 + 8) != v11 + 168 )
      {
        __fastfail(3u);
      }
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
      {
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      }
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
    {
      *(CLFS_LSN *)(a1 + 296) = plsn1;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    v30 = 0;
    if ( v50 )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v11 + 184), 0);
      v50 = 0;
    }
    if ( a6 || a7 )
    {
      v43 = (a6 != 0 ? 2 : 0) | 1;
      if ( !a7 )
      {
        v43 = a6 != 0 ? 2 : 0;
      }
      *Entry = 0LL;
      Entry[1] = 0LL;
      *(CLFS_LSN *)Entry = plsn1;
      *((_QWORD *)Entry + 1) = a1;
      *((_WORD *)Entry + 14) = *(_WORD *)Buffer;
      *((_DWORD *)Entry + 6) = *(_DWORD *)(Buffer + 4);
      *((_BYTE *)Entry + 30) = v43;
      *((_QWORD *)Entry + 2) = *(_QWORD *)(a5 + 416);
      *(_QWORD *)(a5 + 416) = Entry;
      if ( (v43 & 1) != 0 )
      {
        *(_DWORD *)(a5 + 436) |= 0x400u;
      }
      v29 = 0LL;
    }
    else
    {
      v29 = Entry;
    }
    goto LABEL_143;
  }
  if ( appended != STATUS_LOG_FULL )
  {
    if ( appended == STATUS_LOG_STATE_INVALID )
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
    appended = STATUS_RM_NOT_ACTIVE;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x31303Au);
    }
LABEL_71:
    v28 = v51;
LABEL_72:
    v29 = Entry;
    v30 = 1;
LABEL_143:
    v31 = a9;
    goto LABEL_144;
  }
  v54 = 1;
  v58 = 1;
  v31 = a9;
  if ( a9 )
  {
    appended = -30;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE2, 0x31306Fu);
    }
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
    appended = STATUS_CANT_WAIT;
  }
  v29 = Entry;
  v28 = v51;
  v30 = 1;
LABEL_144:
  if ( v29 )
  {
    ExFreeToLookasideListEx(&TxfCancelLsnLookasideList, v29);
  }
  if ( v30 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  if ( v50 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v11 + 184), 0);
  }
  if ( v28 )
  {
    TxfReleaseSpaceForAbortPriv(v11, a1, v61[0]);
  }
  if ( !v54 )
  {
LABEL_166:
    if ( appended >= 0 )
    {
      return plsn1.Internal;
    }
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
      if ( (_InterlockedOr((volatile signed __int32 *)(v11 + 136), 1u) & 1) == 0 )
      {
        v44 = *(_QWORD *)(v11 + 24);
        ActivityIdThread = IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          v47 = v44 + 1160;
          *(GUID *)(v44 + 1160) = *ActivityIdThread;
        }
        else
        {
          v47 = 0LL;
        }
        *(_QWORD *)(v44 + 1152) = v47;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
        {
          LODWORD(Timeout) = 10;
          McTemplateK0pq_EtwWriteTransfer(
            v47,
            &WORKITEM_QUEUE,
            *(const GUID **)(*(_QWORD *)(v11 + 24) + 1152LL),
            v46,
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
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC01A001D, 0x31321Bu);
  }
  appended = STATUS_LOG_FULL;
LABEL_167:
  if ( !v31 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)appended < 0xFFFFFFED
      && appended != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(appended + 2147483643) > 1
      && appended != STATUS_END_OF_FILE
      && appended != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(a5, appended, 0x31325Cu);
    }
    ExRaiseStatus(appended);
  }
  *v31 = appended;
  return plsn1.Internal;
}
