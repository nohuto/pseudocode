/*
 * XREFs of TxfTransMgrCheckpoint
 * Callers:
 *     TxfAdvanceBaseLsn
 *     TxfAsyncCheckpoint
 *     TxfCreateNewRMGuid
 *     TxfFsctlRollforwardUndo
 *     TxfRollforwardRedo
 *     TxfShutdownRm
 *     TxfStartRm
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     TxfHardErrorFcn
 *     TxfQueueDelayedRmWorkItem
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfTransMgrCheckpoint(
        __int64 a1,
        __int64 a2,
        CLFS_LSN *a3,
        CLFS_LSN *a4,
        CLFS_LSN *a5,
        ULONG fFlags,
        _BYTE *a7,
        char a8,
        char a9,
        char a10)
{
  CLFS_LSN *v10; // r15
  CLFS_LSN *v11; // r13
  void *v14; // rax
  _BYTE *v15; // rax
  char v16; // r15
  int v17; // esi
  _BYTE *v18; // r8
  _BYTE *v19; // rsi
  __int64 v20; // rax
  __int64 v21; // r9
  signed __int64 v22; // rcx
  CLFS_LSN *v23; // rdx
  ULONG v24; // eax
  NTSTATUS v25; // eax
  ULONG v26; // eax
  signed __int64 v27; // rcx
  volatile signed __int64 *v28; // r15
  signed __int64 v29; // rdx
  signed __int64 v30; // rcx
  signed __int64 v31; // rax
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // ecx
  int Timeout; // [rsp+20h] [rbp-1A8h]
  _BYTE v39[5]; // [rsp+93h] [rbp-135h] BYREF
  NTSTATUS v40; // [rsp+98h] [rbp-130h]
  ULONG v41; // [rsp+9Ch] [rbp-12Ch]
  _BYTE *v42; // [rsp+A0h] [rbp-128h]
  ULONG v43; // [rsp+A8h] [rbp-120h]
  int v44; // [rsp+ACh] [rbp-11Ch]
  CLFS_LSN *v45; // [rsp+B0h] [rbp-118h]
  CLFS_LSN *v46; // [rsp+B8h] [rbp-110h]
  ULONG pcbWritten; // [rsp+C0h] [rbp-108h] BYREF
  CLFS_LSN *v48; // [rsp+C8h] [rbp-100h]
  CLFS_LSN *v49; // [rsp+D0h] [rbp-F8h]
  CLFS_LSN plsn1; // [rsp+D8h] [rbp-F0h] BYREF
  _BYTE *v51; // [rsp+E0h] [rbp-E8h]
  __int64 v52; // [rsp+E8h] [rbp-E0h]
  __int64 v53; // [rsp+F0h] [rbp-D8h]
  __int64 v54; // [rsp+F8h] [rbp-D0h] BYREF
  __int64 v55; // [rsp+100h] [rbp-C8h] BYREF
  _QWORD pvRestartBuffer[14]; // [rsp+110h] [rbp-B8h] BYREF

  v10 = a4;
  v11 = a3;
  v46 = a3;
  v53 = a1;
  v52 = a2;
  v48 = a3;
  v49 = a4;
  v45 = a5;
  v51 = a7;
  plsn1.Internal = 0LL;
  v14 = memset(pvRestartBuffer, 0, sizeof(pvRestartBuffer));
  v40 = 0;
  pcbWritten = 0;
  LOBYTE(v14) = 0;
  v43 = (unsigned int)v14;
  v39[0] = 0;
  v39[1] = 0;
  v41 = (unsigned int)v14;
  LODWORD(v14) = *(_DWORD *)(a1 + 12);
  v44 = ~(_DWORD)v14 & 0x10000;
  *(_DWORD *)(a1 + 12) = (unsigned int)v14 | 0x10000;
  if ( !v11 )
  {
    v11 = (CLFS_LSN *)(a2 + 408);
    v46 = (CLFS_LSN *)(a2 + 408);
    v48 = (CLFS_LSN *)(a2 + 408);
  }
  if ( !v10 )
  {
    v10 = (CLFS_LSN *)(a2 + 416);
    v49 = (CLFS_LSN *)(a2 + 416);
  }
  if ( (*(_DWORD *)(a2 + 136) & 0x20000) != 0 && a8 && ClfsLsnGreater(v10, (const CLFS_LSN *)(a2 + 416)) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFFDFFFF);
  }
  v15 = v39;
  if ( a7 )
  {
    v15 = a7;
  }
  v42 = v15;
  v51 = v15;
  if ( *v15 )
  {
    if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(v11, (const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnGreater(v10, (const CLFS_LSN *)(a2 + 416))
      && !a10 )
    {
      goto LABEL_50;
    }
  }
  else
  {
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    *v42 = 1;
    if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(v11, (const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnGreater(v10, (const CLFS_LSN *)(a2 + 416)) )
    {
      if ( v45 )
      {
        a8 = 0;
        goto LABEL_10;
      }
LABEL_50:
      v40 = 0;
      v17 = 0;
LABEL_40:
      v16 = 0;
      goto LABEL_13;
    }
  }
LABEL_10:
  if ( !a9 && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 3 )
  {
    v16 = 1;
    v17 = 0;
    v40 = 0;
LABEL_13:
    v18 = v42;
    goto LABEL_61;
  }
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v42 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0LL, 0);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 288), 0);
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  v19 = v42;
  *v42 = 1;
  if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408)) && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416)) )
  {
    if ( ClfsLsnLess(v11, (const CLFS_LSN *)(a2 + 408)) )
    {
      v11 = (CLFS_LSN *)(a2 + 408);
      v46 = (CLFS_LSN *)(a2 + 408);
      v48 = (CLFS_LSN *)(a2 + 408);
    }
    if ( ClfsLsnLess(v10, (const CLFS_LSN *)(a2 + 416)) )
    {
      v10 = (CLFS_LSN *)(a2 + 416);
    }
    v49 = v10;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  v55 = *(_QWORD *)(a2 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
  v54 = *(_QWORD *)(a2 + 536);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v19 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v20 = *(_QWORD *)(a2 + 152);
  LOBYTE(v19) = v41;
  if ( v20 )
  {
    LODWORD(v19) = (unsigned __int8)v41;
    if ( *(_QWORD *)(v20 + 104) )
    {
      LODWORD(v19) = 1;
    }
    v41 = (unsigned int)v19;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  TxfUpdateTopsMetadataStream(
    (_DWORD *)a1,
    *(_QWORD *)(a2 + 288),
    0LL,
    0LL,
    v11,
    (CLFS_LSN *)&v55,
    (CLFS_LSN *)&v54,
    v45,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    (_DWORD *)a1,
    *(LARGE_INTEGER **)(*(_QWORD *)(a2 + 96) + 184LL),
    (_BYTE)v19 == 0 ? 0x100000 : 0,
    v21,
    Timeout,
    (_BYTE)v19 != 0 ? 0x100000 : 0,
    (_BYTE)v19 == 0 ? 0x100000 : 0,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  v17 = 0;
  v40 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 232LL), NtfsLargeMax);
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  v18 = v42;
  *v42 = 1;
  do
  {
    v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 408), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  }
  while ( v22 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 408), v11->Internal, v22) );
  v23 = v45;
  if ( v45 )
  {
    do
    {
      v30 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a2 + 432),
              NtfsLarge0.QuadPart,
              NtfsLarge0.QuadPart);
      v31 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), v23->Internal, v30);
      v23 = v45;
    }
    while ( v30 != v31 );
  }
  if ( a8 && (*(_DWORD *)(a2 + 136) & 0x20000) == 0 )
  {
    memset(pvRestartBuffer, 0, sizeof(pvRestartBuffer));
    LOWORD(pvRestartBuffer[0]) = 32;
    LODWORD(pvRestartBuffer[8]) = 112;
    LODWORD(pvRestartBuffer[13]) = 44;
    pvRestartBuffer[10] = v46->Internal;
    *(_OWORD *)&pvRestartBuffer[11] = *(_OWORD *)(a2 + 672);
    v24 = fFlags & 4;
    v41 = v24;
    if ( (fFlags & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 504));
      LOBYTE(v24) = 1;
      v43 = v24;
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v25 = ClfsWriteRestartArea(*(PVOID *)(a2 + 512), pvRestartBuffer, 0x70u, v10, fFlags, &pcbWritten, &plsn1);
    v17 = v25;
    v40 = v25;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v25 < 0 )
    {
      if ( v41 || v25 != STATUS_LOG_FULL )
      {
        TxfHardErrorFcn(a1, a2, v25, 0x31124Du);
      }
    }
    else
    {
      v26 = (unsigned __int8)v43;
      if ( v41 )
      {
        v26 = 0;
      }
      v43 = v26;
      do
      {
        v27 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(a2 + 416),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
      }
      while ( v27 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 416), v10->Internal, v27) );
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v28 = (volatile signed __int64 *)(a2 + 464);
      if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(a2 + 464)) )
      {
        do
        {
          v29 = _InterlockedCompareExchange64(v28, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        }
        while ( v29 != _InterlockedCompareExchange64(v28, plsn1.Internal, v29) );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
    }
    goto LABEL_40;
  }
  v16 = 0;
LABEL_61:
  if ( (_BYTE)v43 )
  {
    if ( v17 == -1073741801
      || (v33 = (unsigned int)(v17 + 1073741697), (unsigned int)v33 <= 0x22)
      && (v34 = 0x408000001LL, _bittest64(&v34, v33)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v17 == -1072037845
           || v17 == -1073741202
           || v17 == -1073741435
           || v17 == -1073741496
           || (v35 = (unsigned int)(v17 + 1073741667), (unsigned int)v35 <= 0x23)
           && (v36 = 0x800000041LL, _bittest64(&v36, v35))
           || (unsigned int)(v17 + 1073741811) <= 0x15 && (v37 = 2097219, _bittest(&v37, v17 + 1073741811))
           || v17 == -2147483626
           || v17 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 504), 1u);
  }
  if ( *v18 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    *v42 = 0;
  }
  *(_DWORD *)(a1 + 12) &= ~v44;
  if ( v17 >= 0 && !v16 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x20u);
    TxfQueueDelayedRmWorkItem(a2);
  }
  return (unsigned int)v17;
}
