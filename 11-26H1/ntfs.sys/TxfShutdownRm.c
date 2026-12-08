/*
 * XREFs of TxfShutdownRm
 * Callers:
 *     TxfAsynchronousRmShutdown
 *     TxfFsctl
 *     TxfInitializeVolume
 *     TxfShutdownVolume
 *     TxfStartRm
 * Callees:
 *     McTemplateU0spj_EtwWriteTransfer
 *     McTemplateU0sspjs_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsConditionallyFixupQuota
 *     NtfsDecrementCloseCounts
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseQuotaControlIfOwned
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfActOnAllDirtyFilesInRm
 *     TxfClearRmState
 *     TxfCloseInternalTxfDirectory
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfDeleteLinks
 *     TxfDereferenceTransaction
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFreeAllTopsVersionsOnShutdown
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint
 *     TxfMarkRmForShutdown
 *     TxfNukeTxfReadOnlyFOCount
 *     TxfProcessDeferredAbortQueue
 *     TxfProcessTxfVscbDereferencesForEOT
 *     TxfQueueRmRestartWorkItem
 *     TxfRemoveTransactionFromList
 *     TxfTransCleanupOnTransEnd
 *     TxfTransFreeze
 *     TxfTransMgrCheckpoint
 *     TxfWaitForEnlistmentCompletion
 */

__int64 __fastcall TxfShutdownRm(__int64 a1, __int64 a2, char a3, char a4, char a5, _BYTE *a6)
{
  char v8; // r15
  __int64 v9; // rbx
  int v10; // eax
  char v11; // bl
  _KMUTANT *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  int v15; // edx
  __int64 v16; // rbx
  void *v17; // rcx
  __int64 v18; // rcx
  char v19; // r14
  unsigned int v20; // r12d
  _FAST_MUTEX *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  FILE_OBJECT *v24; // rcx
  char v25; // bl
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  char v31; // r14
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  signed __int32 v38; // eax
  signed __int32 v39; // eax
  signed __int32 v40; // eax
  const char *v41; // r8
  __int64 v42; // rcx
  const char *v43; // r9
  int v44; // eax
  char v45; // cl
  void *v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  signed __int64 v50; // r8
  signed __int64 v51; // rcx
  signed __int64 v52; // rax
  signed __int64 v53; // rcx
  signed __int64 v54; // rax
  BOOLEAN v55; // al
  CLFS_LSN *p_plsn; // r9
  bool v57; // zf
  int v58; // eax
  __int64 v59; // rcx
  int v60; // eax
  char v61; // cl
  int v62; // eax
  __int64 v64; // rdx
  char v65; // [rsp+52h] [rbp-A6h] BYREF
  char v66; // [rsp+53h] [rbp-A5h]
  char v67; // [rsp+54h] [rbp-A4h] BYREF
  char v68; // [rsp+55h] [rbp-A3h]
  char v69; // [rsp+56h] [rbp-A2h] BYREF
  __int16 v70; // [rsp+57h] [rbp-A1h] BYREF
  char v71; // [rsp+59h] [rbp-9Fh] BYREF
  char v72; // [rsp+5Ah] [rbp-9Eh]
  char v73; // [rsp+5Bh] [rbp-9Dh]
  char v74; // [rsp+5Ch] [rbp-9Ch] BYREF
  char v75; // [rsp+5Dh] [rbp-9Bh]
  __int64 v76; // [rsp+60h] [rbp-98h] BYREF
  char v77; // [rsp+68h] [rbp-90h]
  int v78; // [rsp+6Ch] [rbp-8Ch]
  int v79; // [rsp+70h] [rbp-88h]
  int v80; // [rsp+74h] [rbp-84h]
  unsigned int v81; // [rsp+78h] [rbp-80h]
  char v82; // [rsp+7Ch] [rbp-7Ch]
  int v83; // [rsp+80h] [rbp-78h]
  CLFS_LSN v84; // [rsp+88h] [rbp-70h] BYREF
  int v85; // [rsp+90h] [rbp-68h]
  CLFS_LSN plsn; // [rsp+98h] [rbp-60h] BYREF
  __int64 v87; // [rsp+A0h] [rbp-58h]
  __int64 v88; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v89[9]; // [rsp+B0h] [rbp-48h] BYREF

  v68 = a4;
  v81 = 0;
  v67 = 0;
  v73 = 0;
  v66 = 0;
  v78 = 0;
  v79 = 0;
  v75 = 0;
  v76 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v87 = 0LL;
  v70 = 0;
  v84.Internal = CLFS_LSN_INVALID_EXT.Internal;
  plsn.Internal = CLFS_LSN_INVALID_EXT.Internal;
  v69 = 0;
  v65 = 1;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2651343LL);
  }
  if ( a6 )
  {
    *a6 = 0;
  }
  v10 = *(_DWORD *)(a1 + 4) >> 9;
  LOBYTE(v10) = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
  v85 = v10;
  v75 = v10;
  if ( !a3 && !TxfMarkRmForShutdown(a2) && (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
  {
    goto LABEL_83;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL), 1u);
  v73 = 1;
  if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
  {
    v38 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4);
    if ( v38 )
    {
      v39 = v38 - 1;
      if ( v39 )
      {
        v40 = v39 - 1;
        if ( v40 )
        {
          if ( v40 != 1 )
          {
            v20 = -1073741823;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x287532u);
            }
            v80 = -1073741823;
            goto LABEL_91;
          }
          goto LABEL_6;
        }
      }
    }
    else if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    {
      goto LABEL_83;
    }
    if ( (*(_DWORD *)(a2 + 136) & 0x8000) != 0 )
    {
      goto LABEL_6;
    }
LABEL_83:
    v20 = v81;
LABEL_91:
    v31 = v78;
    goto LABEL_183;
  }
LABEL_6:
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000000u);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), 0);
  v11 = v68;
  if ( v68
    || (*(_BYTE *)(a2 + 128) & 2) != 0
    || (*(_DWORD *)(a2 + 136) & 0x8000) != 0
    || (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 4LL) & 0x8000823) != 1 )
  {
    v11 = 1;
    v68 = 1;
    v65 = 0;
    v72 = 0;
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
  }
  v57 = (*(_DWORD *)(a2 + 136) & 0x80000) == 0;
  v83 = *(_DWORD *)(a2 + 136) & 0x80000;
  v77 = !v57;
  NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
  {
    v41 = "DIRTY!";
    if ( !v11 )
    {
      v41 = "CLEAN.";
    }
    v42 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL);
    v43 = "default";
    if ( a2 != v42 )
    {
      v43 = "secondary";
    }
    McTemplateU0sspjs_EtwWriteTransfer(v42, a2 + 672, (__int64)v41, v43, a2, a2 + 672, v41);
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 1488LL), Executive, 0, 0, 0LL);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 24LL));
  KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x100000u);
  v12 = *(_KMUTANT **)(a2 + 216);
  if ( *(_WORD *)(a2 + 124) )
  {
    KeReleaseMutex(v12, 0);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 24LL), Executive, 0, 0, 0LL);
  }
  else
  {
    KeReleaseMutex(v12, 0);
  }
  if ( !v11 )
  {
    TxfProcessDeferredAbortQueue(a2, 0);
  }
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v13 = *(void **)(a2 + 656);
  if ( v13 )
  {
    ZwClose(v13);
    *(_QWORD *)(a2 + 656) = 0LL;
  }
  v14 = *(void **)(a2 + 664);
  if ( v14 != (void *)-1LL )
  {
    ZwClose(v14);
    *(_QWORD *)(a2 + 664) = -1LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( !v11 )
  {
    v15 = *(_DWORD *)(a2 + 128);
    if ( (v15 & 0x20000) != 0 )
    {
      TxfComputeTargetLsnsForCheckpoint(a2, ~(_BYTE)v15 & 2, &v84, &plsn);
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      v69 = 1;
      if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
      {
        v84.Internal = CLFS_LSN_INVALID_EXT.Internal;
        v65 = 1;
        v72 = 1;
      }
      else
      {
        v65 = 0;
        v72 = 0;
      }
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      v69 = 0;
    }
  }
  if ( v83 )
  {
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1280LL));
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
    *(_DWORD *)(a1 + 436) |= 0x100000u;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
  v67 = 1;
  v16 = *(_QWORD *)(a2 + 152);
  while ( v16 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL), 1u);
    ++*(_DWORD *)(v16 + 4);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL));
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    v67 = 0;
    TxfTransFreeze(v16, 3);
    if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    {
      v44 = *(_DWORD *)(v16 + 16);
      if ( (v44 & 0x2000) == 0 )
      {
        if ( *(_QWORD *)(v16 + 232) )
        {
          if ( (v44 & 1) != 0 && a6 )
          {
            *a6 = 1;
          }
        }
        else
        {
          if ( (v44 & 0x20000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL), 1u);
            v45 = 1;
            v71 = 1;
            if ( (*(_DWORD *)(v16 + 16) & 0x20000) != 0 )
            {
              TxfWaitForEnlistmentCompletion(a1, v16, &v71, a2 + 144, &v67);
              v45 = v71;
            }
            if ( v45 )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL));
              v71 = 0;
            }
          }
          if ( a6 && (*(_DWORD *)(v16 + 16) & 0x4001) != 0 )
          {
            *a6 = 1;
          }
        }
      }
    }
    if ( (*(_DWORD *)(v16 + 16) & 0x4000000) != 0 && *(_QWORD *)(a2 + 696) == v16 )
    {
      TxfDereferenceTransaction((__int64 *)(a2 + 696), 0);
    }
    if ( (*(_DWORD *)(v16 + 16) & 0x2000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v16 + 16), 0x100u);
      TxfTransCleanupOnTransEnd(a1, v16, 0, 1, 0);
      TxfRemoveTransactionFromList(v16);
    }
    if ( *(_QWORD *)(v16 + 248) )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v46 = (void *)_InterlockedExchange64((volatile __int64 *)(v16 + 248), 0LL);
      if ( v46 )
      {
        ZwClose(v46);
      }
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    v36 = *(void **)(v16 + 240);
    if ( v36 )
    {
      ObfDereferenceObject(v36);
      *(_QWORD *)(v16 + 240) = 0LL;
    }
    v37 = *(void **)(v16 + 232);
    if ( v37 )
    {
      ObfDereferenceObject(v37);
      *(_QWORD *)(v16 + 232) = 0LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL), 1u);
    TxfNukeTxfReadOnlyFOCount(v16);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL));
    v88 = v16;
    TxfDereferenceTransaction(&v88, 1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
    v67 = 1;
    v89[0] = v16;
    v16 = *(_QWORD *)(v16 + 104);
    TxfDereferenceTransaction(v89, 0);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v67 = 0;
  TxfProcessDeferredAbortQueue(a2, 0);
  if ( (*(_DWORD *)(a2 + 128) & 0x400) != 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6376LL));
    *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL) -= (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + 0x400000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL);
    v47 = *(_QWORD *)(a2 + 16);
    v48 = *(_QWORD *)(v47 + 6368);
    if ( v48 < *(_QWORD *)(v47 + 8328) )
    {
      *(_QWORD *)(v47 + 8328) = v48;
    }
    v49 = *(_QWORD *)(a2 + 16);
    v50 = *(_QWORD *)(v49 + 304) - (*(__int64 *)(v49 + 328) >> 8) - *(_QWORD *)(v49 + 6368) - *(_QWORD *)(v49 + 328);
    if ( v50 <= 0 )
    {
      v50 = 0LL;
    }
    do
    {
      v51 = *(_QWORD *)(v49 + 8344);
      v52 = v51;
      if ( v50 < v51 )
      {
        v52 = _InterlockedCompareExchange64((volatile signed __int64 *)(v49 + 8344), v50, v51);
        v49 = *(_QWORD *)(a2 + 16);
      }
    }
    while ( v52 != v51 );
    do
    {
      v53 = *(_QWORD *)(v49 + 8352);
      v54 = v53;
      if ( v50 > v53 )
      {
        v54 = _InterlockedCompareExchange64((volatile signed __int64 *)(v49 + 8352), v50, v53);
        v49 = *(_QWORD *)(a2 + 16);
      }
    }
    while ( v54 != v53 );
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v49 + 6376));
    *(_DWORD *)(a2 + 128) &= ~0x400u;
  }
  v17 = *(void **)(a2 + 648);
  if ( v17 )
  {
    ObfDereferenceObject(v17);
    *(_QWORD *)(a2 + 648) = 0LL;
  }
  TxfProcessTxfVscbDereferencesForEOT(a2);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 448LL), 0, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000u);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 436LL) & 0x800000) != 0 )
  {
    *(_WORD *)(a2 + 120) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 436LL) &= ~0x800000u;
  }
  v18 = *(_QWORD *)(a2 + 24);
  if ( *(_WORD *)(a2 + 120) )
  {
    KeClearEvent((PRKEVENT)v18);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
    KeWaitForSingleObject(*(PVOID *)(a2 + 24), Executive, 0, 0, 0LL);
  }
  else
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v18 + 208));
  }
  v19 = v68;
  if ( !v68 && (*(_DWORD *)(a2 + 128) & 0x20000) != 0 && *(_QWORD *)(a2 + 280) && *(_QWORD *)(a2 + 288) )
  {
    v80 = TxfActOnAllDirtyFilesInRm(a1, a2, 6, 0LL, 0LL, 0LL);
    if ( v65 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v84.Internal = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)(a2 + 464),
                       NtfsLarge0.QuadPart,
                       NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
    }
    v55 = ClfsLsnInvalid(&plsn);
    p_plsn = &plsn;
    if ( v55 )
    {
      p_plsn = 0LL;
    }
    v81 = TxfTransMgrCheckpoint(
            a1,
            a2,
            &v84,
            p_plsn,
            (CLFS_LSN *)((unsigned __int64)&v84 & -(__int64)(v65 != 0)),
            0,
            &v69,
            1,
            1,
            0);
    v80 = v81;
    if ( v81 )
    {
      v19 = 1;
      v68 = 1;
      v72 = 0;
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    }
  }
  TxfDeleteLinks(a2, 0, 1, 0);
  if ( v19 )
  {
    v20 = TxfActOnAllDirtyFilesInRm(a1, a2, 1, 0LL, 0LL, 0LL);
    v80 = v20;
  }
  else
  {
    v20 = v81;
  }
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 48LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 264LL));
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x40000u);
  v21 = (_FAST_MUTEX *)(*(_QWORD *)(a2 + 24) + 264LL);
  if ( *(_WORD *)(a2 + 122) )
  {
    ExReleaseFastMutexUnsafe(v21);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 48LL), Executive, 0, 0, 0LL);
  }
  else
  {
    ExReleaseFastMutexUnsafe(v21);
  }
  v22 = *(void **)(a2 + 520);
  if ( v22 )
  {
    ClfsTerminateReadLog(v22);
    *(_QWORD *)(a2 + 520) = 0LL;
  }
  v23 = *(void **)(a2 + 512);
  if ( v23 )
  {
    ClfsDeleteMarshallingArea(v23);
    *(_QWORD *)(a2 + 512) = 0LL;
  }
  if ( *(_BYTE *)(a2 + 572) )
  {
    ClfsMgmtDeregisterManagedClient(*(CLFS_MGMT_CLIENT *)(a2 + 560));
    *(_BYTE *)(a2 + 572) = 0;
  }
  v24 = *(FILE_OBJECT **)(a2 + 496);
  if ( v24 )
  {
    ClfsCloseLogFileObject(v24);
    *(_QWORD *)(a2 + 496) = 0LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  TxfFreeAllTopsVersionsOnShutdown(a2);
  TxfFreeQueuedTopsVersionsAfterCheckpoint(a2, 0LL);
  NtfsAcquireExclusiveVcb((GUID *)a1, *(_QWORD *)(a2 + 16), 0);
  v25 = 1;
  v66 = 1;
  if ( *(_QWORD *)(a2 + 80) )
  {
    if ( *(_QWORD *)(a2 + 72) )
    {
      *(_QWORD *)(a2 + 80) = 0LL;
      NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
      v25 = 0;
      v66 = 0;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ZwClose(*(HANDLE *)(a2 + 72));
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    else
    {
      TxfCloseInternalTxfDirectory((_QWORD *)a2);
    }
  }
  if ( v25 )
  {
    NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
    v66 = 0;
  }
  v26 = *(void **)(a2 + 312);
  if ( v26 )
  {
    ExFreePoolWithTag(v26, 0);
    *(_QWORD *)(a2 + 312) = 0LL;
    *(_DWORD *)(a2 + 304) = 0;
  }
  v27 = *(void **)(a2 + 328);
  if ( v27 )
  {
    ExFreePoolWithTag(v27, 0);
    *(_QWORD *)(a2 + 328) = 0LL;
    *(_DWORD *)(a2 + 320) = 0;
  }
  v28 = *(void **)(a2 + 344);
  if ( v28 )
  {
    ExFreePoolWithTag(v28, 0);
    *(_QWORD *)(a2 + 344) = 0LL;
    *(_DWORD *)(a2 + 336) = 0;
  }
  *(_DWORD *)(a2 + 300) = 0;
  v29 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v29 + 6248) )
  {
    v9 = *(_QWORD *)(v29 + 6240);
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 96);
  }
  v87 = v9;
  NtfsAcquireSharedVcb(a1, v29, 0);
  v66 = 1;
  v30 = *(_QWORD *)(a2 + 280);
  if ( !v30 )
  {
    goto LABEL_59;
  }
  v65 = 0;
  v76 = *(_QWORD *)(v30 + 184);
  NtfsAcquireExclusiveFcb(a1, v76, 0LL, 0);
  NtfsConditionallyFixupQuota(a1, (__int64 *)v76);
  LOBYTE(v70) = 1;
  v82 = 1;
  if ( *(_DWORD *)(a1 + 28) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  *(_DWORD *)(v76 + 4) &= ~0x20000u;
  v8 = 1;
  NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 280), 0LL, 1, 0, 0, &v65);
  *(_QWORD *)(a2 + 280) = 0LL;
  v57 = v65 == 0;
  if ( v65 )
  {
    goto LABEL_155;
  }
  if ( *(_QWORD *)(a2 + 288) )
  {
    v57 = v65 == 0;
LABEL_155:
    if ( !v57 )
    {
      v8 = 0;
    }
    goto LABEL_59;
  }
  *(_DWORD *)(v76 + 4) |= 0x20000u;
  NtfsReleaseFcbEx(a1, v76, 0);
  v8 = 0;
  v76 = 0LL;
  if ( !v19 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
    LOBYTE(v58) = 1;
    v79 = v58;
    HIBYTE(v70) = 1;
    v31 = v78;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
    {
      v31 = 1;
    }
    v20 = TxfFlushAndInvalidateExistingStructures(a1, v9, (__int64)&NtfsTopsName, 0LL, &v76);
    v80 = v20;
    if ( v76 )
    {
      NtfsReleaseFcbEx(a1, v76, 0);
    }
    goto LABEL_60;
  }
LABEL_59:
  v31 = v78;
LABEL_60:
  v32 = *(_QWORD *)(a2 + 288);
  if ( v32 )
  {
    v74 = 0;
    v59 = *(_QWORD *)(v32 + 184);
    v76 = v59;
    if ( !v8 )
    {
      NtfsAcquireExclusiveFcb(a1, v59, 0LL, 0);
    }
    if ( !(_BYTE)v70 )
    {
      NtfsConditionallyFixupQuota(a1, (__int64 *)v76);
      if ( *(_DWORD *)(a1 + 28) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
      }
    }
    *(_DWORD *)(v76 + 4) &= ~0x20000u;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 288), 0LL, 1, 0, 0, &v74);
    *(_QWORD *)(a2 + 288) = 0LL;
    if ( v74 )
    {
      v8 = 0;
    }
    else
    {
      *(_DWORD *)(v76 + 4) |= 0x20000u;
      NtfsReleaseFcbEx(a1, v76, 0);
      v8 = 0;
      v76 = 0LL;
      if ( !v68 )
      {
        if ( !(_BYTE)v79 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
          LOBYTE(v60) = 1;
          v79 = v60;
          HIBYTE(v70) = 1;
          v61 = v31;
          if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
          {
            v61 = 1;
          }
          v31 = v61;
        }
        v20 = TxfFlushAndInvalidateExistingStructures(a1, v9, (__int64)&NtfsTopsName, 0LL, &v76);
        v80 = v20;
        if ( v76 )
        {
          NtfsReleaseFcbEx(a1, v76, 0);
        }
      }
    }
  }
  v33 = *(_QWORD *)(a2 + 96);
  if ( v33 )
  {
    LOBYTE(v70) = 0;
    if ( !v31 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v33, 0);
      v33 = *(_QWORD *)(a2 + 96);
    }
    NtfsDecrementCloseCounts(a1, v33, 0LL, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL), 0, 0, (char *)&v70);
    if ( !(_BYTE)v70 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0);
    }
    v31 = 0;
    *(_QWORD *)(a2 + 96) = 0LL;
    v62 = (unsigned __int8)v79;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
    {
      v62 = 0;
    }
    v79 = v62;
    HIBYTE(v70) = v62;
  }
  TxfClearRmState(a2, v77, a5);
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 0, 3);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFDFFFFFF);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6256LL));
  --*(_DWORD *)(*(_QWORD *)(a2 + 16) + 6432LL);
  v34 = *(_QWORD *)(a2 + 16);
  if ( !*(_DWORD *)(v34 + 6432) )
  {
    KeSetEvent((PRKEVENT)(v34 + 6440), 0, 0);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6256LL));
  if ( v83 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v35, &txfcallbacks_c31212, "TxfShutdownRm", a2, a2 + 672);
    }
    TxfQueueRmRestartWorkItem(*(_QWORD *)(a2 + 16), a2, 0);
  }
  NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
  v66 = 0;
LABEL_183:
  if ( (_BYTE)v79 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 184), 0);
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
    {
      v31 = 0;
    }
  }
  if ( v8 )
  {
    v64 = v76;
    if ( v76 )
    {
      if ( (*(_DWORD *)(v76 + 4) & 0x20001) == 0 )
      {
        *(_DWORD *)(v76 + 4) |= 0x20000u;
        v64 = v76;
      }
      NtfsReleaseFcbEx(a1, v64, 0);
    }
  }
  if ( v31 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0);
  }
  if ( v69 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  }
  if ( v73 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL));
  }
  if ( !(_BYTE)v85 )
  {
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  return v20;
}
