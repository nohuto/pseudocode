/*
 * XREFs of NtfsPerformDismountOnVcb
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsDismountVolume
 *     NtfsLockVolumeInternal
 *     NtfsMountVolume
 *     NtfsPerformSurpriseRemoval
 *     NtfsUnlockVolumeInternal
 *     NtfsVerifyVolumeRequest
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateK0jmztzzzzzqjqtzpqss_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppww_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsCheckpointVolume
 *     NtfsClearCancelRoutine
 *     NtfsCloseCorruptLog
 *     NtfsCommitCurrentTransaction
 *     NtfsDecrementCleanupCounts
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeviceIoControl
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillVcbVolumeGuid
 *     NtfsFspCloseInternal
 *     NtfsGetNextFcbTableEntry
 *     NtfsIncrementCloseCounts
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsPerformDismountOnVcbNonpaged
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsStopLogFile
 *     NtfsUpdateCorruptionHandlingVolumeSetting
 *     NtfsWakeupDeallocatedClustersWaiters
 *     NtOfsCloseAttributeSafe
 *     NtOfsCloseIndexSafe
 *     TxfSearchAddTxfFcbCleanupList
 */

void __fastcall NtfsPerformDismountOnVcb(unsigned int *Context1, __int64 a2, char a3, char a4, int a5, __int64 a6)
{
  _DWORD *v9; // r14
  void *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r13
  _QWORD *v14; // rax
  _QWORD *v15; // r14
  _QWORD *v16; // r13
  __int64 v17; // rdx
  void *v18; // rcx
  unsigned __int64 v19; // r12
  __int64 v20; // r13
  unsigned __int64 NextFcbTableEntry; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  char v24; // r14
  __int64 v25; // r14
  _QWORD *v26; // rax
  _QWORD *v27; // rcx
  __int64 v28; // rax
  char v29; // r12
  _KEVENT *v30; // rax
  _KEVENT *v31; // r14
  _LIST_ENTRY *v32; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v34; // rcx
  _QWORD *v35; // rax
  const wchar_t *v36; // r13
  _QWORD **v37; // r8
  _QWORD *i; // rax
  __int64 v39; // rdx
  _QWORD *v40; // rcx
  __int64 *v41; // rax
  __int64 v42; // rcx
  __int64 **v43; // rdx
  unsigned int *v44; // rcx
  unsigned int *v45; // r12
  __int64 v46; // rcx
  unsigned int **v47; // rax
  __int64 v48; // rdx
  signed __int64 v49; // rcx
  signed __int64 v50; // rdx
  signed __int64 v51; // rax
  signed __int64 v52; // rdx
  signed __int64 v53; // rax
  SECTION_OBJECT_POINTERS *v54; // rcx
  __int64 v55; // rdx
  const char *ProcessImageFileName; // r14
  _OWORD *v57; // rax
  _FAST_MUTEX *v58; // r14
  char v59; // al
  _DWORD *v60; // rax
  __int64 v61; // rcx
  unsigned __int16 v62; // ax
  __int64 v63; // rcx
  LPCGUID ActivityIdThread; // rax
  const wchar_t *v65; // r12
  const WCHAR *v66; // rax
  int v67; // r13d
  int v68; // ecx
  WCHAR *v69; // rcx
  unsigned int *v70; // rcx
  const wchar_t *v71; // rcx
  const wchar_t *v72; // rcx
  __int64 v73; // rax
  __int64 v74; // r11
  int v75; // r11d
  signed __int32 v76[8]; // [rsp+C8h] [rbp-1C8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+E8h] [rbp-1A8h]
  __int64 v78; // [rsp+F8h] [rbp-198h]
  __int64 v79; // [rsp+100h] [rbp-190h]
  int v80; // [rsp+150h] [rbp-140h]
  char v81; // [rsp+178h] [rbp-118h] BYREF
  char v82; // [rsp+179h] [rbp-117h] BYREF
  char v83; // [rsp+17Ah] [rbp-116h]
  char v84; // [rsp+17Bh] [rbp-115h]
  __int64 v85; // [rsp+180h] [rbp-110h]
  unsigned __int64 v86; // [rsp+188h] [rbp-108h]
  unsigned int *v87; // [rsp+190h] [rbp-100h]
  PEPROCESS Process; // [rsp+198h] [rbp-F8h] BYREF
  _KEVENT *v89; // [rsp+1A0h] [rbp-F0h]
  __int128 v90; // [rsp+1A8h] [rbp-E8h]
  int v91; // [rsp+1B8h] [rbp-D8h]
  _DWORD *v92; // [rsp+1C0h] [rbp-D0h]
  const wchar_t *v93; // [rsp+1C8h] [rbp-C8h]
  unsigned int *v94; // [rsp+1D0h] [rbp-C0h]
  unsigned __int64 v95; // [rsp+1D8h] [rbp-B8h]
  unsigned int v96; // [rsp+1E0h] [rbp-B0h]
  __int64 v97; // [rsp+1E8h] [rbp-A8h]
  const wchar_t *v98; // [rsp+1F0h] [rbp-A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1F8h] [rbp-98h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+208h] [rbp-88h] BYREF
  _QWORD Event[7]; // [rsp+218h] [rbp-78h] BYREF

  v87 = Context1;
  v85 = a2;
  v91 = a5;
  *(_QWORD *)&v90 = a6;
  v86 = 0LL;
  v89 = 0LL;
  v81 = 0;
  v9 = (_DWORD *)(a2 + 4);
  v92 = (_DWORD *)(a2 + 4);
  v94 = (unsigned int *)(a2 + 4);
  IoStatus.Pointer = (PVOID)(a2 + 4);
  v83 = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6436) & 2) != 0 )
  {
    v58 = (_FAST_MUTEX *)(a2 + 6256);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    if ( *(_DWORD *)(a2 + 6432) )
    {
      v60 = TxfSearchAddTxfFcbCleanupList(*((_QWORD *)Context1 + 18), 0LL, 5, 0, 1);
      v60[4] |= 0x100000u;
      ExReleaseFastMutexUnsafe(v58);
      NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 2295238LL);
    }
    ExReleaseFastMutexUnsafe(v58);
    v9 = v92;
  }
  v10 = *(void **)(a2 + 7992);
  if ( v10 )
  {
    IoUnregisterPlugPlayNotification(v10);
    *(_QWORD *)(a2 + 7992) = 0LL;
  }
  NtfsFspCloseInternal(0, a2, 1, 0, 0);
  NtfsCommitCurrentTransaction((__int64)Context1);
  if ( a4 )
  {
    v55 = *(_QWORD *)(a2 + 128);
    if ( v55 )
    {
      v82 = 0;
      NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v55 + 184), v55, 4);
      NtfsDecrementCloseCounts((__int64)Context1, *(_QWORD *)(a2 + 128), 0LL, 1, 0, 0, &v82);
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5521) = 1;
  if ( !Context1[6] && (*v9 & 0x10001000) == 0x10001000 && (*v9 & 0x8000000) == 0 )
  {
    NtfsCheckpointVolume(Context1, 0, 5, NtfsLarge0.QuadPart);
  }
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 160));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 152));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 144));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 136));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 112));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 120));
  v11 = *(_QWORD *)(a2 + 104);
  if ( v11 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v11 + 184), *(_QWORD *)(a2 + 104), 4);
    NtfsDecrementCloseCounts((__int64)Context1, *(_QWORD *)(a2 + 104), 0LL, 1, 0, 1, 0LL);
  }
  v12 = *(_QWORD *)(a2 + 80);
  if ( v12 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v12 + 184), *(_QWORD *)(a2 + 80), 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL) + 304LL) = &v81;
    v81 = 0;
    NtfsDecrementCloseCounts((__int64)Context1, *(_QWORD *)(a2 + 80), 0LL, 1, 0, 1, 0LL);
    if ( !v81 )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL) + 304LL) = 0LL;
      NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL), 0);
    }
    *(_QWORD *)(a2 + 80) = 0LL;
  }
  v13 = *(_QWORD *)(a2 + 40);
  if ( v13 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v13 + 184), *(_QWORD *)(a2 + 40), 4);
    v98 = (const wchar_t *)(v13 + 160);
    v93 = (const wchar_t *)(v13 + 120);
    FsRtlAcquireHeaderMutex(v13 + 120, v13 + 160);
    v30 = (_KEVENT *)(v13 + 592);
    v31 = *(_KEVENT **)(v13 + 592);
    while ( v31 != v30 )
    {
      v89 = *(_KEVENT **)&v31->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v31[2].Header.Lock) )
      {
        if ( (HIDWORD(v31[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v13 + 212));
          v32 = *(_LIST_ENTRY **)&v31->Header.Lock;
          Flink = v31->Header.WaitListHead.Flink;
          if ( *(_KEVENT **)(*(_QWORD *)&v31->Header.Lock + 8LL) != v31 || (_KEVENT *)Flink->Flink != v31 )
          {
LABEL_137:
            __fastfail(3u);
          }
          Flink->Flink = v32;
          v32->Blink = Flink;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x230674u);
          }
          NtfsExtendedCompleteRequestInternal(
            0LL,
            *(_QWORD *)&v31[2].Header.Lock,
            -1073741202,
            *(_QWORD *)&v31[2].Header.Lock != 0LL,
            0);
          if ( Context1 && *((_QWORD *)Context1 + 14) == *(_QWORD *)&v31[2].Header.Lock )
          {
            *((_QWORD *)Context1 + 14) = 0LL;
          }
          *(_QWORD *)&v31[2].Header.Lock = 0LL;
          ExFreePoolWithTag(v31, 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x23067Eu);
          }
          LODWORD(v31[2].Header.WaitListHead.Blink) = -1073741202;
          KeSetEvent(v31 + 1, 0, 0);
        }
      }
      v31 = v89;
      v30 = (_KEVENT *)(v13 + 592);
    }
    FsRtlReleaseHeaderMutex((__int64)v93, (__int64)v98);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  v14 = (_QWORD *)(a2 + 1960);
  v15 = *(_QWORD **)(a2 + 1960);
  while ( 1 )
  {
    v16 = v15;
    if ( v15 == v14 )
    {
      break;
    }
    v93 = (const wchar_t *)(v15 - 21);
    v15 = (_QWORD *)*v15;
    if ( NtfsClearCancelRoutine((__int64)v93) )
    {
      v34 = *v16;
      v35 = (_QWORD *)v16[1];
      if ( *(_QWORD **)(*v16 + 8LL) != v16 || (_QWORD *)*v35 != v16 )
      {
        goto LABEL_137;
      }
      *v35 = v34;
      *(_QWORD *)(v34 + 8) = v35;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2306A9u);
      }
      v36 = v93;
      NtfsExtendedCompleteRequestInternal(0LL, (__int64)v93, -1073741202, v93 != 0LL, 0);
      if ( Context1 && *((const wchar_t **)Context1 + 14) == v36 )
      {
        *((_QWORD *)Context1 + 14) = 0LL;
      }
    }
    v14 = (_QWORD *)(a2 + 1960);
  }
  ClearFlagInterlocked(v94, 0x80000);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  NtOfsCloseAttributeSafe((__int64)Context1, *(_QWORD *)(a2 + 40));
  v17 = *(_QWORD *)(a2 + 168);
  if ( v17 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v17 + 184), *(_QWORD *)(a2 + 168), 4);
    NtfsDeleteInternalAttributeStream((__int64)Context1, *(_QWORD *)(a2 + 168), 1, 0);
    NtfsDecrementCleanupCounts((__int64)Context1, *(_QWORD *)(a2 + 168), 0LL, 0, 0);
    NtfsDecrementCloseCounts((__int64)Context1, *(_QWORD *)(a2 + 168), 0LL, 1, 0, 1, 0LL);
    NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + 184LL), 0);
    *(_QWORD *)(a2 + 168) = 0LL;
  }
  NtfsCloseCorruptLog((__int64)Context1, (__int64 *)(a2 + 184));
  NtfsCloseCorruptLog((__int64)Context1, (__int64 *)(a2 + 176));
  v18 = *(void **)(a2 + 4696);
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0);
    *(_QWORD *)(a2 + 4696) = 0LL;
  }
  NtfsStopLogFile((__int64)Context1, a2);
  if ( (*v92 & 1) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)IoStatus.Pointer, 1);
    _InterlockedOr(v76, 0);
    NtfsUpdateCorruptionHandlingVolumeSetting((__int64)Context1, a2, 0LL);
  }
  IoStatus.Pointer = 0LL;
  v19 = v86;
  do
  {
    v20 = v19;
    v95 = v19;
    ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
    NextFcbTableEntry = NtfsGetNextFcbTableEntry(a2, (unsigned __int64 *)&IoStatus);
    v19 = NextFcbTableEntry;
    v86 = NextFcbTableEntry;
    if ( NextFcbTableEntry )
    {
      _InterlockedAdd((volatile signed __int32 *)(NextFcbTableEntry + 28), 1u);
    }
    v22 = a2 + 656;
    if ( !v20 )
    {
      ExReleasePushLockEx(v22, 0LL);
      continue;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
    ExReleasePushLockEx(v22, 0LL);
    v25 = 0LL;
    v97 = 0LL;
    while ( v20 )
    {
      v26 = (_QWORD *)(v20 + 64);
      if ( v25 )
      {
        v27 = *(_QWORD **)(v25 + 168);
      }
      else
      {
        v27 = (_QWORD *)*v26;
      }
      v25 = (__int64)(v27 - 21);
      if ( v27 == v26 )
      {
        v25 = 0LL;
      }
      v97 = v25;
      if ( !v25 )
      {
        break;
      }
      v28 = *(_QWORD *)(v25 + 280);
      if ( v28 )
      {
        v29 = 1;
        v84 = 1;
        if ( v25 == *(_QWORD *)(a2 + 192) || v25 == *(_QWORD *)(a2 + 88) )
        {
          NtfsAcquireExclusiveFcb((__int64)Context1, v20, v25, 1);
          *(_QWORD *)(v25 + 280) = 0LL;
          *(_QWORD *)(v20 + 304) = &v81;
          v81 = 0;
          NtfsDecrementCloseCounts((__int64)Context1, v25, 0LL, 1, 0, 0, 0LL);
          if ( v81 )
          {
            v20 = 0LL;
            v95 = 0LL;
            goto LABEL_49;
          }
LABEL_48:
          NtfsReleaseFcbEx((__int64)Context1, v20, 0);
          *(_QWORD *)(v20 + 304) = 0LL;
          goto LABEL_49;
        }
        if ( v28 == *(_QWORD *)(a2 + 216) )
        {
          NtfsDecrementCloseCounts((__int64)Context1, *(_QWORD *)(a2 + 64), 0LL, 1, 0, 1, 0LL);
          *(_QWORD *)(v25 + 280) = 0LL;
          goto LABEL_49;
        }
        if ( v25 == *(_QWORD *)(a2 + 40) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
          v37 = (_QWORD **)(a2 + 1976);
          for ( i = *(_QWORD **)(a2 + 1976); i != v37; i = *v37 )
          {
            v39 = *i;
            v40 = (_QWORD *)i[1];
            if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v40 != i )
            {
              goto LABEL_137;
            }
            *v40 = v39;
            *(_QWORD *)(v39 + 8) = v40;
            *i = 0LL;
            v41 = i - 2;
            v42 = *v41;
            if ( *v41 )
            {
              v43 = (__int64 **)v41[1];
              if ( *(__int64 **)(v42 + 8) != v41 || *v43 != v41 )
              {
                goto LABEL_137;
              }
              *v43 = (__int64 *)v42;
              *(_QWORD *)(v42 + 8) = v43;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
        }
        NtfsAcquireExclusiveFcb((__int64)Context1, v20, v25, 1);
        if ( v25 == *(_QWORD *)(a2 + 72) )
        {
          v44 = (unsigned int *)(a2 + 1608);
          v45 = *(unsigned int **)(a2 + 1608);
          if ( *(_QWORD *)(a2 + 1480) )
          {
            *(_QWORD *)(a2 + 5368) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(a2 + 5376) = 0LL;
            *(_QWORD *)(a2 + 1480) = 0LL;
          }
          if ( (!Context1 || (Context1[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer((__int64)v44, &verfysup_c2003, a2);
            goto LABEL_99;
          }
          while ( v45 != v44 )
          {
            v44 = *(unsigned int **)v45;
            v94 = *(unsigned int **)v45;
            if ( (v45[14] & 1) != 0 )
            {
              if ( (!Context1 || (Context1[4] & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
              {
                McTemplateU0p_EtwWriteTransfer((__int64)v44, &verfysup_c2017, a2);
              }
              break;
            }
            v47 = (unsigned int **)*((_QWORD *)v45 + 1);
            if ( *((unsigned int **)v44 + 1) != v45 || *v47 != v45 )
            {
              goto LABEL_137;
            }
            *v47 = v44;
            *((_QWORD *)v44 + 1) = v47;
            *(_QWORD *)(a2 + 312) -= *((_QWORD *)v45 + 6);
            if ( (v45[14] & 0x20) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
              v48 = *(_QWORD *)(a2 + 328) - *((_QWORD *)v45 + 6);
              *(_QWORD *)(a2 + 328) = v48;
              if ( v48 < *(_QWORD *)(a2 + 8312) )
              {
                *(_QWORD *)(a2 + 8312) = v48;
              }
              v49 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6368) - (v48 >> 8) - v48;
              if ( v49 <= 0 )
              {
                v49 = 0LL;
              }
              do
              {
                v50 = *(_QWORD *)(a2 + 8344);
                v51 = v50;
                if ( v49 < v50 )
                {
                  v51 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v49, v50);
                }
              }
              while ( v51 != v50 );
              do
              {
                v52 = *(_QWORD *)(a2 + 8352);
                v53 = v52;
                if ( v49 > v52 )
                {
                  v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v49, v52);
                }
              }
              while ( v53 != v52 );
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
            }
            if ( (v45[14] & 2) == 0 )
            {
              FsRtlUninitializeBaseMcb((PBASE_MCB)(v45 + 4));
              v45[14] |= 2u;
            }
            if ( v45 != (unsigned int *)(a2 + 1688) && v45 != (unsigned int *)(a2 + 1624) )
            {
              ExFreeToLookasideListEx(&NtfsDeallocatedClustersLookasideList, v45);
            }
            v45 = v94;
LABEL_99:
            v44 = (unsigned int *)(a2 + 1608);
          }
          if ( *(_QWORD *)(a2 + 1608) != a2 + 1608 )
          {
            NtfsIncrementCloseCounts((__int64)v44, v25, 1, 1);
            *(_DWORD *)(v25 + 512) |= 0x8000000u;
            NtfsWakeupDeallocatedClustersWaiters(a2, 0LL);
            NtfsReleaseFcbEx((__int64)Context1, v20, 0);
            NtfsMarkUnusedContextPreTrimProcessing((__int64)Context1);
            KeInitializeEvent((PRKEVENT)(a2 + 1552), SynchronizationEvent, 0);
            _InterlockedAdd((volatile signed __int32 *)(a2 + 1540), 1u);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 1536), 0) )
            {
              if ( (!Context1 || (Context1[4] & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
              {
                McTemplateU0p_EtwWriteTransfer(v46, &verfysup_c2118, a2);
              }
              KeWaitForSingleObject((PVOID)(a2 + 1552), Executive, 0, 0, 0LL);
            }
            if ( (!Context1 || (Context1[4] & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
            {
              McTemplateU0p_EtwWriteTransfer(v46, &verfysup_c2135, a2);
            }
            *(_BYTE *)(a2 + 1544) = 1;
            NtfsAcquireExclusiveFcb((__int64)Context1, v20, v25, 1);
            *(_BYTE *)(a2 + 1544) = 0;
          }
        }
        *(_QWORD *)(v20 + 304) = &v81;
        v81 = 0;
        if ( !*(_DWORD *)(*(_QWORD *)(v25 + 184) + 8LL) )
        {
          NtfsPurgeFileRecordCache((__int64)Context1);
        }
        v29 = NtfsDeleteInternalAttributeStream((__int64)Context1, v25, 1, 0);
        v84 = v29;
        if ( !v81 )
        {
          goto LABEL_48;
        }
        v20 = 0LL;
        v95 = 0LL;
        if ( v25 == *(_QWORD *)(a2 + 72) )
        {
          *(_QWORD *)(a2 + 1576) = 0LL;
        }
LABEL_49:
        if ( v29 )
        {
          if ( v25 == *(_QWORD *)(a2 + 48) )
          {
            *(_QWORD *)(a2 + 48) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 56) )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)(a2 + 64) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 192) )
          {
            *(_QWORD *)(a2 + 192) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)(a2 + 80) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 128) )
          {
            *(_QWORD *)(a2 + 128) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 32) )
          {
            *(_QWORD *)(a2 + 32) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 72) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 88) )
          {
            *(_QWORD *)(a2 + 88) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 136) )
          {
            *(_QWORD *)(a2 + 136) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 208) )
          {
            *(_QWORD *)(a2 + 208) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 112) )
          {
            *(_QWORD *)(a2 + 112) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 120) )
          {
            *(_QWORD *)(a2 + 120) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 104) )
          {
            *(_QWORD *)(a2 + 104) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 96) )
          {
            *(_QWORD *)(a2 + 96) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 40) )
          {
            *(_QWORD *)(a2 + 40) = 0LL;
          }
          else if ( v25 == *(_QWORD *)(a2 + 200) )
          {
            *(_QWORD *)(a2 + 200) = 0LL;
          }
          v25 = 0LL;
          v97 = 0LL;
        }
      }
    }
    v19 = v86;
  }
  while ( v19 );
  *(_QWORD *)(a2 + 32) = 0LL;
  NtfsFspCloseInternal(0, a2, 1, 0, 0);
  v23 = *(unsigned int *)(a2 + 4904);
  if ( *(_DWORD *)(a2 + 260) == (_DWORD)v23 && *(_QWORD *)(a2 + 216) && (*(_DWORD *)(a2 + 572) & 8) == 0 )
  {
    memset(Event, 0, 32);
    IoStatus = 0LL;
    KeInitializeEvent((PRKEVENT)&Event[1], SynchronizationEvent, 0);
    v24 = a4;
    if ( a4 )
    {
      v54 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 216) + 40LL);
      if ( v54 )
      {
        CcFlushCache(v54, 0LL, 0, &IoStatus);
      }
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 216), &NtfsLarge0, (PCACHE_UNINITIALIZE_EVENT)Event);
    KeWaitForSingleObject(&Event[1], Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 572) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 216));
  }
  else
  {
    v24 = a4;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8010000) == 0x10000 )
  {
    v82 = 0;
    v96 = Context1[6];
    v82 = 0;
    NtfsDeviceIoControl((__int64)Context1, *(_DEVICE_OBJECT **)(a2 + 224), 0x74804u, 0, &v82, 1u, 0LL, 0, 0LL);
    ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x10000);
  }
  if ( a3 && (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
  {
    NtfsPerformDismountOnVcbNonpaged(v23, a2, (_QWORD *)v90);
  }
  if ( dword_140096174 )
  {
    if ( (unsigned __int8)(byte_140096178 - 1) <= 2u
      || (qword_140096160 & 0x8000000) == 0
      || (v59 = 1, (qword_140096168 & 0x8000000) != qword_140096168) )
    {
      v59 = 0;
    }
    if ( v59 && (!Context1 || (Context1[4] & 0x100000LL) == 0) )
    {
      v90 = 0LL;
      v61 = *(_QWORD *)(a2 + 248);
      if ( v61 )
      {
        v62 = *(_WORD *)(v61 + 6);
        if ( v62 > 0x40u || (v62 & 1) != 0 )
        {
          v62 = 0;
        }
        LOWORD(v90) = v62;
        if ( v62 )
        {
          *((_QWORD *)&v90 + 1) = v61 + 32;
        }
      }
      if ( (!Context1 || (Context1[4] & 0x100000LL) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000000) != 0 )
      {
        v63 = *(unsigned __int16 *)(a2 + 7856) >> 1;
        v79 = *(_QWORD *)(a2 + 7864);
        LODWORD(v78) = v63;
        LODWORD(Timeout) = (unsigned __int16)v90 >> 1;
        McTemplateU0ppww_EtwWriteTransfer(v63, &verfysup_c2474, Context1, a2, Timeout, *((_QWORD *)&v90 + 1), v78, v79);
      }
    }
  }
  if ( v83 && !v24 )
  {
    memset(&Event[4], 0, 24);
    UnicodeString = 0LL;
    v82 = 0;
    Process = 0LL;
    ProcessImageFileName = byte_140065850;
    if ( Context1 && (v57 = (_OWORD *)*((_QWORD *)Context1 + 15)) != 0LL )
    {
      *(_OWORD *)&Event[5] = *v57;
      Event[4] = &Event[5];
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        *(GUID *)&Event[5] = *ActivityIdThread;
        Event[4] = &Event[5];
      }
    }
    NtfsFillVcbVolumeGuid((__int64)Context1);
    NtfsRepairGetVolumeId((__int64)Context1, a2, 0, (__int64)&UnicodeString, &v82);
    if ( PsLookupProcessByProcessId(*((HANDLE *)Context1 + 64), &Process) >= 0 )
    {
      ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)Process);
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      v65 = &word_140066E08;
      v66 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6736) )
      {
        v66 = *(const WCHAR **)(a2 + 6736);
      }
      *(_QWORD *)&v90 = v66;
      v67 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
      v68 = *(_DWORD *)(a2 + 6660);
      if ( (unsigned int)(v68 - 1) > 0x13 )
      {
        v68 = 0;
      }
      LODWORD(v85) = v68;
      v69 = (WCHAR *)&word_140066E08;
      if ( *(_QWORD *)(a2 + 6720) )
      {
        v69 = *(WCHAR **)(a2 + 6720);
      }
      IoStatus.Pointer = v69;
      v70 = (unsigned int *)&word_140066E08;
      if ( *(_QWORD *)(a2 + 6704) )
      {
        v70 = *(unsigned int **)(a2 + 6704);
      }
      v94 = v70;
      v71 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6688) )
      {
        v71 = *(const wchar_t **)(a2 + 6688);
      }
      v93 = v71;
      v72 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6672) )
      {
        v72 = *(const wchar_t **)(a2 + 6672);
      }
      v98 = v72;
      if ( *(_QWORD *)(a2 + 7864) )
      {
        v65 = *(const wchar_t **)(a2 + 7864);
      }
      if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
        && (v73 = *(_QWORD *)(a2 + 248)) != 0
        && (v74 = *(_QWORD *)(v73 + 16)) != 0 )
      {
        v75 = (*(_DWORD *)(v74 + 48) >> 8) & 1;
      }
      else
      {
        LOBYTE(v75) = 0;
      }
      McTemplateK0jmztzzzzzqjqtzpqss_EtwWriteTransfer(
        Context1[128],
        &NTFS_VOLUME_DISMOUNT_COMPLETE,
        (const GUID *)Event[4],
        a2 + 7824,
        a2 + 8528,
        UnicodeString.Buffer,
        v75,
        v65,
        v98,
        v93,
        (const wchar_t *)v94,
        (const wchar_t *)IoStatus.Pointer,
        v85,
        a2 + 7808,
        *(_DWORD *)(a2 + 6792),
        v67,
        (const wchar_t *)v90,
        v80,
        Context1[128],
        ProcessImageFileName,
        NtfsDismountReasonMapping[v91]);
    }
    if ( v82 )
    {
      RtlFreeUnicodeString(&UnicodeString);
    }
    if ( Process )
    {
      ObfDereferenceObject(Process);
    }
  }
}
