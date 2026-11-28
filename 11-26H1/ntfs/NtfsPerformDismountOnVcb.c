/*
 * XREFs of NtfsPerformDismountOnVcb @ 0x140178774
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x14000B308 (NtfsVerifyVolumeRequest.c)
 *     NtfsLockVolumeInternal @ 0x1400D552C (NtfsLockVolumeInternal.c)
 *     NtfsUnlockVolumeInternal @ 0x1400DD150 (NtfsUnlockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1400E48AC (NtfsPerformSurpriseRemoval.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCleanupCounts @ 0x14001D730 (NtfsDecrementCleanupCounts.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x14001E980 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     NtfsClearCancelRoutine @ 0x1400257F0 (NtfsClearCancelRoutine.c)
 *     McTemplateK0jmztzzzzzqjqtzpqss_EtwWriteTransfer @ 0x14002E42C (McTemplateK0jmztzzzzzqjqtzpqss_EtwWriteTransfer.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x140033248 (NtfsPerformDismountOnVcbNonpaged.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x14003FABC (McTemplateU0ppww_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsStopLogFile @ 0x1401785C8 (NtfsStopLogFile.c)
 *     NtOfsCloseAttributeSafe @ 0x14017861C (NtOfsCloseAttributeSafe.c)
 *     NtfsGetNextFcbTableEntry @ 0x140178650 (NtfsGetNextFcbTableEntry.c)
 *     NtOfsCloseIndexSafe @ 0x1401798B8 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x140179B8C (NtfsCloseCorruptLog.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x14018D808 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x14021CD18 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x140245380 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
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
  __int64 v30; // r8
  struct _KEVENT *v31; // rax
  struct _KEVENT *v32; // r14
  _LIST_ENTRY *v33; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v35; // rcx
  _QWORD *v36; // rax
  const wchar_t *v37; // r13
  __int64 v38; // r8
  _QWORD **v39; // r8
  _QWORD *i; // rax
  __int64 v41; // rdx
  _QWORD *v42; // rcx
  __int64 *v43; // rax
  __int64 v44; // rcx
  __int64 **v45; // rdx
  unsigned int *v46; // rcx
  unsigned int *v47; // r12
  __int64 v48; // rcx
  unsigned int **v49; // rax
  __int64 v50; // rdx
  signed __int64 v51; // rcx
  signed __int64 v52; // rdx
  signed __int64 v53; // rax
  signed __int64 v54; // rdx
  signed __int64 v55; // rax
  SECTION_OBJECT_POINTERS *v56; // rcx
  __int64 v57; // rdx
  const char *ProcessImageFileName; // r14
  _OWORD *v59; // rax
  struct _FAST_MUTEX *v60; // r14
  char v61; // al
  __int64 v62; // rax
  unsigned __int16 v63; // ax
  __int64 v64; // rcx
  _OWORD *ActivityIdThread; // rax
  const wchar_t *v66; // r12
  const WCHAR *v67; // rax
  int v68; // r13d
  int v69; // ecx
  WCHAR *v70; // rcx
  unsigned int *v71; // rcx
  const wchar_t *v72; // rcx
  const wchar_t *v73; // rcx
  __int64 v74; // rax
  __int64 v75; // r11
  int v76; // r11d
  signed __int32 v77[8]; // [rsp+C8h] [rbp-1C8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+E8h] [rbp-1A8h]
  __int64 v79; // [rsp+F8h] [rbp-198h]
  __int64 v80; // [rsp+100h] [rbp-190h]
  int v81; // [rsp+150h] [rbp-140h]
  char v82; // [rsp+178h] [rbp-118h] BYREF
  char v83; // [rsp+179h] [rbp-117h] BYREF
  char v84; // [rsp+17Ah] [rbp-116h]
  char v85; // [rsp+17Bh] [rbp-115h]
  __int64 v86; // [rsp+180h] [rbp-110h]
  unsigned __int64 v87; // [rsp+188h] [rbp-108h]
  unsigned int *v88; // [rsp+190h] [rbp-100h]
  PEPROCESS Process; // [rsp+198h] [rbp-F8h] BYREF
  struct _KEVENT *v90; // [rsp+1A0h] [rbp-F0h]
  __int128 v91; // [rsp+1A8h] [rbp-E8h]
  int v92; // [rsp+1B8h] [rbp-D8h]
  _DWORD *v93; // [rsp+1C0h] [rbp-D0h]
  const wchar_t *v94; // [rsp+1C8h] [rbp-C8h]
  unsigned int *v95; // [rsp+1D0h] [rbp-C0h]
  unsigned __int64 v96; // [rsp+1D8h] [rbp-B8h]
  unsigned int v97; // [rsp+1E0h] [rbp-B0h]
  __int64 v98; // [rsp+1E8h] [rbp-A8h]
  const wchar_t *v99; // [rsp+1F0h] [rbp-A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1F8h] [rbp-98h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+208h] [rbp-88h] BYREF
  _QWORD Event[7]; // [rsp+218h] [rbp-78h] BYREF

  v88 = Context1;
  v86 = a2;
  v92 = a5;
  *(_QWORD *)&v91 = a6;
  v87 = 0LL;
  v90 = 0LL;
  v82 = 0;
  v9 = (_DWORD *)(a2 + 4);
  v93 = (_DWORD *)(a2 + 4);
  v95 = (unsigned int *)(a2 + 4);
  IoStatus.Pointer = (PVOID)(a2 + 4);
  v84 = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6436) & 2) != 0 )
  {
    v60 = (struct _FAST_MUTEX *)(a2 + 6256);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    if ( *(_DWORD *)(a2 + 6432) )
    {
      v62 = TxfSearchAddTxfFcbCleanupList(*((_QWORD *)Context1 + 18), 0, 5, 0, 1);
      *(_DWORD *)(v62 + 16) |= 0x100000u;
      ExReleaseFastMutexUnsafe(v60);
      NtfsRaiseStatusInternal((__int64)Context1, 3221225688LL, 0LL, 0LL, 2295238LL);
    }
    ExReleaseFastMutexUnsafe(v60);
    v9 = v93;
  }
  v10 = *(void **)(a2 + 7992);
  if ( v10 )
  {
    IoUnregisterPlugPlayNotification(v10);
    *(_QWORD *)(a2 + 7992) = 0LL;
  }
  NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsCommitCurrentTransaction((__int64)Context1);
  if ( a4 )
  {
    v57 = *(_QWORD *)(a2 + 128);
    if ( v57 )
    {
      v83 = 0;
      NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v57 + 184), v57, 4);
      NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 128), 0LL, 1, 0, 0, &v83);
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5521) = 1;
  if ( !Context1[6] && (*v9 & 0x10001000) == 0x10001000 && (*v9 & 0x8000000) == 0 )
    NtfsCheckpointVolume(Context1, 0, 5, NtfsLarge0.QuadPart);
  NtOfsCloseIndexSafe(Context1, a2 + 160);
  NtOfsCloseIndexSafe(Context1, a2 + 152);
  NtOfsCloseIndexSafe(Context1, a2 + 144);
  NtOfsCloseIndexSafe(Context1, a2 + 136);
  NtOfsCloseIndexSafe(Context1, a2 + 112);
  NtOfsCloseIndexSafe(Context1, a2 + 120);
  v11 = *(_QWORD *)(a2 + 104);
  if ( v11 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v11 + 184), *(_QWORD *)(a2 + 104), 4);
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 104), 0LL, 1, 0, 1, 0LL);
  }
  v12 = *(_QWORD *)(a2 + 80);
  if ( v12 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v12 + 184), *(_QWORD *)(a2 + 80), 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL) + 304LL) = &v82;
    v82 = 0;
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 80), 0LL, 1, 0, 1, 0LL);
    if ( !v82 )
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
    v99 = (const wchar_t *)(v13 + 160);
    v94 = (const wchar_t *)(v13 + 120);
    FsRtlAcquireHeaderMutex(v13 + 120, v13 + 160);
    v31 = (struct _KEVENT *)(v13 + 592);
    v32 = *(struct _KEVENT **)(v13 + 592);
    while ( v32 != v31 )
    {
      v90 = *(struct _KEVENT **)&v32->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v32[2].Header.Lock) )
      {
        if ( (HIDWORD(v32[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v13 + 212));
          v33 = *(_LIST_ENTRY **)&v32->Header.Lock;
          Flink = v32->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v32->Header.Lock + 8LL) != v32 || (struct _KEVENT *)Flink->Flink != v32 )
LABEL_137:
            __fastfail(3u);
          Flink->Flink = v33;
          v33->Blink = Flink;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x230674u);
          NtfsExtendedCompleteRequestInternal(
            0LL,
            *(_QWORD *)&v32[2].Header.Lock,
            -1073741202,
            *(_QWORD *)&v32[2].Header.Lock != 0LL,
            0);
          if ( Context1 && *((_QWORD *)Context1 + 14) == *(_QWORD *)&v32[2].Header.Lock )
            *((_QWORD *)Context1 + 14) = 0LL;
          *(_QWORD *)&v32[2].Header.Lock = 0LL;
          ExFreePoolWithTag(v32, 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x23067Eu);
          LODWORD(v32[2].Header.WaitListHead.Blink) = -1073741202;
          KeSetEvent(v32 + 1, 0, 0);
        }
      }
      v32 = v90;
      v31 = (struct _KEVENT *)(v13 + 592);
    }
    FsRtlReleaseHeaderMutex(v94, v99);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  v14 = (_QWORD *)(a2 + 1960);
  v15 = *(_QWORD **)(a2 + 1960);
  while ( 1 )
  {
    v16 = v15;
    if ( v15 == v14 )
      break;
    v94 = (const wchar_t *)(v15 - 21);
    v15 = (_QWORD *)*v15;
    if ( NtfsClearCancelRoutine((__int64)v94) )
    {
      v35 = *v16;
      v36 = (_QWORD *)v16[1];
      if ( *(_QWORD **)(*v16 + 8LL) != v16 || (_QWORD *)*v36 != v16 )
        goto LABEL_137;
      *v36 = v35;
      *(_QWORD *)(v35 + 8) = v36;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2306A9u);
      v37 = v94;
      NtfsExtendedCompleteRequestInternal(0LL, (__int64)v94, -1073741202, v94 != 0LL, 0);
      if ( Context1 && *((const wchar_t **)Context1 + 14) == v37 )
        *((_QWORD *)Context1 + 14) = 0LL;
    }
    v14 = (_QWORD *)(a2 + 1960);
  }
  ClearFlagInterlocked(v95, 0x80000);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  NtOfsCloseAttributeSafe((int)Context1, *(_QWORD *)(a2 + 40));
  v17 = *(_QWORD *)(a2 + 168);
  if ( v17 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v17 + 184), *(_QWORD *)(a2 + 168), 4);
    LOBYTE(v38) = 1;
    NtfsDeleteInternalAttributeStream(Context1, *(_QWORD *)(a2 + 168), v38, 0LL);
    NtfsDecrementCleanupCounts((__int64)Context1, *(_QWORD *)(a2 + 168), 0LL, 0, 0);
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 168), 0LL, 1, 0, 1, 0LL);
    NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + 184LL), 0);
    *(_QWORD *)(a2 + 168) = 0LL;
  }
  NtfsCloseCorruptLog(Context1, a2 + 184);
  NtfsCloseCorruptLog(Context1, a2 + 176);
  v18 = *(void **)(a2 + 4696);
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0);
    *(_QWORD *)(a2 + 4696) = 0LL;
  }
  NtfsStopLogFile((__int64)Context1, a2);
  if ( (*v93 & 1) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)IoStatus.Pointer, 1);
    _InterlockedOr(v77, 0);
    NtfsUpdateCorruptionHandlingVolumeSetting(Context1, a2, 0LL);
  }
  IoStatus.Pointer = 0LL;
  v19 = v87;
  do
  {
    v20 = v19;
    v96 = v19;
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    NextFcbTableEntry = NtfsGetNextFcbTableEntry(a2, (unsigned __int64 *)&IoStatus);
    v19 = NextFcbTableEntry;
    v87 = NextFcbTableEntry;
    if ( NextFcbTableEntry )
      _InterlockedAdd((volatile signed __int32 *)(NextFcbTableEntry + 28), 1u);
    v22 = a2 + 656;
    if ( !v20 )
    {
      ExReleasePushLockEx(v22, 0LL);
      continue;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
    ExReleasePushLockEx(v22, 0LL);
    v25 = 0LL;
    v98 = 0LL;
    while ( v20 )
    {
      v26 = (_QWORD *)(v20 + 64);
      if ( v25 )
        v27 = *(_QWORD **)(v25 + 168);
      else
        v27 = (_QWORD *)*v26;
      v25 = (__int64)(v27 - 21);
      if ( v27 == v26 )
        v25 = 0LL;
      v98 = v25;
      if ( !v25 )
        break;
      v28 = *(_QWORD *)(v25 + 280);
      if ( v28 )
      {
        v29 = 1;
        v85 = 1;
        if ( v25 == *(_QWORD *)(a2 + 192) || v25 == *(_QWORD *)(a2 + 88) )
        {
          NtfsAcquireExclusiveFcb((__int64)Context1, v20, v25, 1);
          *(_QWORD *)(v25 + 280) = 0LL;
          *(_QWORD *)(v20 + 304) = &v82;
          v82 = 0;
          NtfsDecrementCloseCounts((int)Context1, v25, 0LL, 1, 0, 0, 0LL);
          if ( v82 )
          {
            v20 = 0LL;
            v96 = 0LL;
            goto LABEL_49;
          }
LABEL_48:
          NtfsReleaseFcbEx((__int64)Context1, v20, 0);
          *(_QWORD *)(v20 + 304) = 0LL;
          goto LABEL_49;
        }
        if ( v28 == *(_QWORD *)(a2 + 216) )
        {
          NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 64), 0LL, 1, 0, 1, 0LL);
          *(_QWORD *)(v25 + 280) = 0LL;
          goto LABEL_49;
        }
        if ( v25 == *(_QWORD *)(a2 + 40) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
          v39 = (_QWORD **)(a2 + 1976);
          for ( i = *(_QWORD **)(a2 + 1976); i != v39; i = *v39 )
          {
            v41 = *i;
            v42 = (_QWORD *)i[1];
            if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v42 != i )
              goto LABEL_137;
            *v42 = v41;
            *(_QWORD *)(v41 + 8) = v42;
            *i = 0LL;
            v43 = i - 2;
            v44 = *v43;
            if ( *v43 )
            {
              v45 = (__int64 **)v43[1];
              if ( *(__int64 **)(v44 + 8) != v43 || *v45 != v43 )
                goto LABEL_137;
              *v45 = (__int64 *)v44;
              *(_QWORD *)(v44 + 8) = v45;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
        }
        NtfsAcquireExclusiveFcb((__int64)Context1, v20, v25, 1);
        if ( v25 == *(_QWORD *)(a2 + 72) )
        {
          v46 = (unsigned int *)(a2 + 1608);
          v47 = *(unsigned int **)(a2 + 1608);
          if ( *(_QWORD *)(a2 + 1480) )
          {
            *(_QWORD *)(a2 + 5368) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(a2 + 5376) = 0LL;
            *(_QWORD *)(a2 + 1480) = 0LL;
          }
          if ( (!Context1 || (Context1[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer((__int64)v46, &verfysup_c2003, a2);
            goto LABEL_99;
          }
          while ( v47 != v46 )
          {
            v46 = *(unsigned int **)v47;
            v95 = *(unsigned int **)v47;
            if ( (v47[14] & 1) != 0 )
            {
              if ( (!Context1 || (Context1[4] & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
              {
                McTemplateU0p_EtwWriteTransfer((__int64)v46, &verfysup_c2017, a2);
              }
              break;
            }
            v49 = (unsigned int **)*((_QWORD *)v47 + 1);
            if ( *((unsigned int **)v46 + 1) != v47 || *v49 != v47 )
              goto LABEL_137;
            *v49 = v46;
            *((_QWORD *)v46 + 1) = v49;
            *(_QWORD *)(a2 + 312) -= *((_QWORD *)v47 + 6);
            if ( (v47[14] & 0x20) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
              v50 = *(_QWORD *)(a2 + 328) - *((_QWORD *)v47 + 6);
              *(_QWORD *)(a2 + 328) = v50;
              if ( v50 < *(_QWORD *)(a2 + 8312) )
                *(_QWORD *)(a2 + 8312) = v50;
              v51 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6368) - (v50 >> 8) - v50;
              if ( v51 <= 0 )
                v51 = 0LL;
              do
              {
                v52 = *(_QWORD *)(a2 + 8344);
                v53 = v52;
                if ( v51 < v52 )
                  v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v51, v52);
              }
              while ( v53 != v52 );
              do
              {
                v54 = *(_QWORD *)(a2 + 8352);
                v55 = v54;
                if ( v51 > v54 )
                  v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v51, v54);
              }
              while ( v55 != v54 );
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
            }
            if ( (v47[14] & 2) == 0 )
            {
              FsRtlUninitializeBaseMcb((PBASE_MCB)(v47 + 4));
              v47[14] |= 2u;
            }
            if ( v47 != (unsigned int *)(a2 + 1688) && v47 != (unsigned int *)(a2 + 1624) )
              ExFreeToLookasideListEx(&NtfsDeallocatedClustersLookasideList, v47);
            v47 = v95;
LABEL_99:
            v46 = (unsigned int *)(a2 + 1608);
          }
          if ( *(_QWORD *)(a2 + 1608) != a2 + 1608 )
          {
            NtfsIncrementCloseCounts((__int64)v46, v25, 1, 1);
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
                McTemplateU0p_EtwWriteTransfer(v48, &verfysup_c2118, a2);
              }
              KeWaitForSingleObject((PVOID)(a2 + 1552), Executive, 0, 0, 0LL);
            }
            if ( (!Context1 || (Context1[4] & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
            {
              McTemplateU0p_EtwWriteTransfer(v48, &verfysup_c2135, a2);
            }
            *(_BYTE *)(a2 + 1544) = 1;
            NtfsAcquireExclusiveFcb((__int64)Context1, v20, v25, 1);
            *(_BYTE *)(a2 + 1544) = 0;
          }
        }
        *(_QWORD *)(v20 + 304) = &v82;
        v82 = 0;
        if ( !*(_DWORD *)(*(_QWORD *)(v25 + 184) + 8LL) )
          NtfsPurgeFileRecordCache((__int64)Context1);
        LOBYTE(v30) = 1;
        v29 = NtfsDeleteInternalAttributeStream(Context1, v25, v30, 0LL);
        v85 = v29;
        if ( !v82 )
          goto LABEL_48;
        v20 = 0LL;
        v96 = 0LL;
        if ( v25 == *(_QWORD *)(a2 + 72) )
          *(_QWORD *)(a2 + 1576) = 0LL;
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
          v98 = 0LL;
        }
      }
    }
    v19 = v87;
  }
  while ( v19 );
  *(_QWORD *)(a2 + 32) = 0LL;
  NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  v23 = *(unsigned int *)(a2 + 4904);
  if ( *(_DWORD *)(a2 + 260) == (_DWORD)v23 && *(_QWORD *)(a2 + 216) && (*(_DWORD *)(a2 + 572) & 8) == 0 )
  {
    memset(Event, 0, 32);
    IoStatus = 0LL;
    KeInitializeEvent((PRKEVENT)&Event[1], SynchronizationEvent, 0);
    v24 = a4;
    if ( a4 )
    {
      v56 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 216) + 40LL);
      if ( v56 )
        CcFlushCache(v56, 0LL, 0, &IoStatus);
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
    v83 = 0;
    v97 = Context1[6];
    v83 = 0;
    NtfsDeviceIoControl(Context1, *(_QWORD *)(a2 + 224), 477188LL, 0LL, &v83, 1, 0LL, 0, 0LL);
    ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x10000);
  }
  if ( a3 && (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    NtfsPerformDismountOnVcbNonpaged(v23, a2, (_QWORD *)v91);
  if ( dword_140096174 )
  {
    if ( (unsigned __int8)(byte_140096178 - 1) <= 2u
      || (qword_140096160 & 0x8000000) == 0
      || (v61 = 1, (qword_140096168 & 0x8000000) != qword_140096168) )
    {
      v61 = 0;
    }
    if ( v61 && (!Context1 || (Context1[4] & 0x100000LL) == 0) )
    {
      v91 = 0LL;
      v23 = *(_QWORD *)(a2 + 248);
      if ( v23 )
      {
        v63 = *(_WORD *)(v23 + 6);
        if ( v63 > 0x40u || (v63 & 1) != 0 )
          v63 = 0;
        LOWORD(v91) = v63;
        if ( v63 )
          *((_QWORD *)&v91 + 1) = v23 + 32;
      }
      if ( (!Context1 || (Context1[4] & 0x100000LL) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000000) != 0 )
      {
        v64 = *(unsigned __int16 *)(a2 + 7856) >> 1;
        v80 = *(_QWORD *)(a2 + 7864);
        LODWORD(v79) = v64;
        LODWORD(Timeout) = (unsigned __int16)v91 >> 1;
        McTemplateU0ppww_EtwWriteTransfer(v64, &verfysup_c2474, Context1, a2, Timeout, *((_QWORD *)&v91 + 1), v79, v80);
      }
    }
  }
  if ( v84 && !v24 )
  {
    memset(&Event[4], 0, 24);
    UnicodeString = 0LL;
    v83 = 0;
    Process = 0LL;
    ProcessImageFileName = byte_140065850;
    if ( Context1 && (v59 = (_OWORD *)*((_QWORD *)Context1 + 15)) != 0LL )
    {
      *(_OWORD *)&Event[5] = *v59;
      Event[4] = &Event[5];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v23);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&Event[5] = *ActivityIdThread;
        Event[4] = &Event[5];
      }
    }
    NtfsFillVcbVolumeGuid(Context1);
    NtfsRepairGetVolumeId((_DWORD)Context1, a2, 0, (unsigned int)&UnicodeString, (__int64)&v83);
    if ( PsLookupProcessByProcessId(*((HANDLE *)Context1 + 64), &Process) >= 0 )
      ProcessImageFileName = (const char *)PsGetProcessImageFileName(Process);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      v66 = (const wchar_t *)&word_140066E08;
      v67 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6736) )
        v67 = *(const WCHAR **)(a2 + 6736);
      *(_QWORD *)&v91 = v67;
      v68 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
      v69 = *(_DWORD *)(a2 + 6660);
      if ( (unsigned int)(v69 - 1) > 0x13 )
        v69 = 0;
      LODWORD(v86) = v69;
      v70 = (WCHAR *)&word_140066E08;
      if ( *(_QWORD *)(a2 + 6720) )
        v70 = *(WCHAR **)(a2 + 6720);
      IoStatus.Pointer = v70;
      v71 = (unsigned int *)&word_140066E08;
      if ( *(_QWORD *)(a2 + 6704) )
        v71 = *(unsigned int **)(a2 + 6704);
      v95 = v71;
      v72 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(a2 + 6688) )
        v72 = *(const wchar_t **)(a2 + 6688);
      v94 = v72;
      v73 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(a2 + 6672) )
        v73 = *(const wchar_t **)(a2 + 6672);
      v99 = v73;
      if ( *(_QWORD *)(a2 + 7864) )
        v66 = *(const wchar_t **)(a2 + 7864);
      if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
        && (v74 = *(_QWORD *)(a2 + 248)) != 0
        && (v75 = *(_QWORD *)(v74 + 16)) != 0 )
      {
        v76 = (*(_DWORD *)(v75 + 48) >> 8) & 1;
      }
      else
      {
        LOBYTE(v76) = 0;
      }
      McTemplateK0jmztzzzzzqjqtzpqss_EtwWriteTransfer(
        Context1[128],
        &NTFS_VOLUME_DISMOUNT_COMPLETE,
        (const GUID *)Event[4],
        a2 + 7824,
        a2 + 8528,
        (const wchar_t *)UnicodeString.Buffer,
        v76,
        v66,
        v99,
        v94,
        (const wchar_t *)v95,
        (const wchar_t *)IoStatus.Pointer,
        v86,
        a2 + 7808,
        *(_DWORD *)(a2 + 6792),
        v68,
        (const wchar_t *)v91,
        v81,
        Context1[128],
        ProcessImageFileName,
        NtfsDismountReasonMapping[v92]);
    }
    if ( v83 )
      RtlFreeUnicodeString(&UnicodeString);
    if ( Process )
      ObfDereferenceObject(Process);
  }
}
