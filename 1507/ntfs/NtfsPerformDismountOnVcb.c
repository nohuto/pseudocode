/*
 * XREFs of NtfsPerformDismountOnVcb @ 0x1C01E185C
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C0038434 (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003850C (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsCommonPnp @ 0x1C0125D20 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017DB98 (NtfsLockVolumeInternal.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsIncrementCloseCounts @ 0x1C0005760 (NtfsIncrementCloseCounts.c)
 *     NtfsClearCancelRoutine @ 0x1C0006BDC (NtfsClearCancelRoutine.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000F340 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C001001C (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0014330 (NtfsDecrementCleanupCounts.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C00337B0 (WPP_SF_q.c)
 *     Template_phzr1jhzr4hzr6 @ 0x1C00387D0 (Template_phzr1jhzr4hzr6.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x1C004A088 (NtfsPerformDismountOnVcbNonpaged.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeviceIoControl @ 0x1C00DA7A4 (NtfsDeviceIoControl.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFspCloseInternal @ 0x1C00FAD2C (NtfsFspCloseInternal.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C0104980 (NtfsGetNextFcbTableEntry.c)
 *     NtfsRepairGetVolumeId @ 0x1C0109820 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01099D8 (NtfsFillVcbVolumeGuid.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012CA7C (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0170C90 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsStopLogFile @ 0x1C018F8F4 (NtfsStopLogFile.c)
 *     NtOfsCloseAttributeSafe @ 0x1C01E130C (NtOfsCloseAttributeSafe.c)
 *     NtOfsCloseIndexSafe @ 0x1C01E1338 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C01E1398 (NtfsCloseCorruptLog.c)
 */

void __fastcall NtfsPerformDismountOnVcb(unsigned int *Context1, __int64 a2, char a3, char a4, __int64 a5)
{
  unsigned __int64 v5; // rbp
  char v6; // r14
  struct _FAST_MUTEX *v9; // r14
  _DWORD *v10; // rax
  void *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r13
  struct _KEVENT *v16; // rax
  struct _KEVENT *v17; // r14
  _LIST_ENTRY *v18; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v20; // r14
  __int64 v21; // r14
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // r14
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  void *v29; // rcx
  int v30; // eax
  __int64 v31; // r13
  _QWORD *NextFcbTableEntry; // rax
  struct _FAST_MUTEX *v33; // rcx
  __int64 v34; // r14
  _QWORD *NextChildScb; // rax
  __int64 v36; // rax
  char v37; // r12
  _QWORD *v38; // r8
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // rdx
  _QWORD *v42; // rcx
  __int64 *v43; // rax
  __int64 v44; // rcx
  __int64 **v45; // rdx
  PDEVICE_OBJECT v46; // rcx
  char *v47; // r8
  char *v48; // r12
  char **v49; // rdx
  void **v50; // rax
  __int64 v51; // rcx
  char v52; // r14
  SECTION_OBJECT_POINTERS *v53; // rcx
  unsigned __int64 v54; // r14
  __int64 v55; // r12
  __int64 v56; // rcx
  unsigned __int16 v57; // ax
  unsigned __int64 v58; // r14
  _OWORD *ActivityIdThread; // rax
  __int64 v60; // r9
  signed __int32 v61[8]; // [rsp+0h] [rbp-A0h] BYREF
  char v62; // [rsp+A0h] [rbp+0h] BYREF

  v5 = (unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL;
  v6 = a4;
  *(_QWORD *)(v5 + 32) = Context1;
  *(_QWORD *)(v5 + 24) = a2;
  *(_QWORD *)(v5 + 104) = a5;
  *(_QWORD *)(v5 + 48) = 0LL;
  *(_BYTE *)(v5 + 2) = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6500) & 2) != 0 )
  {
    v9 = (struct _FAST_MUTEX *)(a2 + 6320);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    if ( *(_DWORD *)(a2 + 6496) )
    {
      v10 = TxfSearchAddTxfFcbCleanupList(*((_QWORD *)Context1 + 13), 0LL, 5, 0, 1);
      v10[4] |= 0x100000u;
      ExReleaseFastMutexUnsafe(v9);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741608, 2294620);
      NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 2294620LL);
    }
    ExReleaseFastMutexUnsafe(v9);
    v6 = a4;
  }
  v11 = *(void **)(a2 + 7952);
  if ( v11 )
  {
    IoUnregisterPlugPlayNotification(v11);
    *(_QWORD *)(a2 + 7952) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 8304) != a2 + 8304 || *(_QWORD *)(a2 + 8336) != a2 + 8336 )
    NtfsFspCloseInternal(a2, 1, 0);
  NtfsCommitCurrentTransaction((__int64)Context1);
  if ( v6 )
  {
    v12 = *(_QWORD *)(a2 + 128);
    if ( v12 )
    {
      NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v12 + 168), *(_QWORD *)(a2 + 128), 4);
      NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 128), 0, 1, 0, 0, (char *)(v5 + 5));
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5569) = 1;
  if ( !Context1[4] && (*(_DWORD *)(a2 + 4) & 0x18001000) == 0x10001000 )
    NtfsCheckpointVolume(Context1, a2, 1, 1, 0, 5, NtfsLarge0.QuadPart);
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 160));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 152));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 144));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 136));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 112));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 120));
  v13 = *(_QWORD *)(a2 + 104);
  if ( v13 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v13 + 168), *(_QWORD *)(a2 + 104), 4);
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 104), 0, 1, 0, 1, 0LL);
  }
  v14 = *(_QWORD *)(a2 + 80);
  if ( v14 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v14 + 168), *(_QWORD *)(a2 + 80), 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL) + 272LL) = v5;
    *(_BYTE *)v5 = 0;
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 80), 0, 1, 0, 1, 0LL);
    if ( !*(_BYTE *)v5 )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL) + 272LL) = 0LL;
      NtfsReleaseFcb((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL));
    }
    *(_QWORD *)(a2 + 80) = 0LL;
  }
  v15 = *(_QWORD *)(a2 + 40);
  if ( v15 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v15 + 168), *(_QWORD *)(a2 + 40), 4);
    FsRtlAcquireHeaderMutex(v15 + 104);
    _InterlockedAdd((volatile signed __int32 *)(v15 + 144), 1u);
    v16 = (struct _KEVENT *)(v15 + 552);
    v17 = *(struct _KEVENT **)(v15 + 552);
    while ( v17 != v16 )
    {
      *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = *(_QWORD *)&v17->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v17[2].Header.Lock) )
      {
        if ( (HIDWORD(v17[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v15 + 196));
          v18 = *(_LIST_ENTRY **)&v17->Header.Lock;
          Flink = v17->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v17->Header.Lock + 8LL) != v17 || (struct _KEVENT *)Flink->Flink != v17 )
            __fastfail(3u);
          Flink->Flink = v18;
          v18->Blink = Flink;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2294802);
          NtfsExtendedCompleteRequestInternal(
            0LL,
            *(_QWORD *)&v17[2].Header.Lock,
            -1073741202,
            *(_QWORD *)&v17[2].Header.Lock != 0LL,
            0);
          if ( Context1 && *((_QWORD *)Context1 + 9) == *(_QWORD *)&v17[2].Header.Lock )
            *((_QWORD *)Context1 + 9) = 0LL;
          *(_QWORD *)&v17[2].Header.Lock = 0LL;
          ExFreePoolWithTag(v17, 0);
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2294812);
          LODWORD(v17[2].Header.WaitListHead.Blink) = -1073741202;
          KeSetEvent(v17 + 1, 0, 0);
        }
      }
      v17 = *(struct _KEVENT **)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
      v16 = (struct _KEVENT *)(v15 + 552);
    }
    _InterlockedAdd((volatile signed __int32 *)(v15 + 144), 1u);
    FsRtlReleaseHeaderMutex(v15 + 104);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 536));
  *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = *(_QWORD *)(a2 + 1968);
  while ( 1 )
  {
    v20 = *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( v20 == a2 + 1968 )
      break;
    v21 = v20 - 168;
    *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v21;
    *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = **(_QWORD **)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                    + 8);
    if ( NtfsClearCancelRoutine(v21) )
    {
      v22 = *(_QWORD *)(v21 + 168);
      v23 = *(_QWORD **)(v21 + 176);
      if ( *(_QWORD *)(v22 + 8) != v21 + 168 || *v23 != v21 + 168 )
        __fastfail(3u);
      *v23 = v22;
      *(_QWORD *)(v22 + 8) = v23;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2294855);
      v24 = *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
      NtfsExtendedCompleteRequestInternal(0LL, v24, -1073741202, v24 != 0, 0);
      if ( Context1 && *((_QWORD *)Context1 + 9) == v24 )
        *((_QWORD *)Context1 + 9) = 0LL;
    }
  }
  *(_DWORD *)(a2 + 4) &= ~0x80000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 536));
  NtOfsCloseAttributeSafe((int)Context1, *(_QWORD *)(a2 + 40));
  v25 = *(_QWORD *)(a2 + 5704);
  if ( v25 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v25 + 168), *(_QWORD *)(a2 + 5704), 4);
    NtfsDeleteInternalAttributeStream(v26, *(_QWORD *)(a2 + 5704), 1);
    NtfsDecrementCleanupCounts(v27, *(unsigned __int16 **)(a2 + 5704), 0LL, 0, 0);
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 5704), 0, 1, 0, 1, 0LL);
    NtfsReleaseFcb((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 5704) + 168LL));
    *(_QWORD *)(a2 + 5704) = 0LL;
  }
  NtfsCloseCorruptLog((__int64)Context1, (__int64 *)(a2 + 176));
  NtfsCloseCorruptLog((__int64)Context1, (__int64 *)(a2 + 168));
  v29 = *(void **)(a2 + 4648);
  if ( v29 )
  {
    ExFreePoolWithTag(v29, 0);
    *(_QWORD *)(a2 + 4648) = 0LL;
  }
  NtfsStopLogFile(a2, v28);
  v30 = *(_DWORD *)(a2 + 4);
  if ( (v30 & 1) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v30 & 0xFFFFFFFE;
    _InterlockedOr(v61, 0);
    NtfsUpdateCorruptionHandlingVolumeSetting((__int64)Context1, a2);
  }
  *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
  do
  {
    v31 = *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
    *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v31;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    NextFcbTableEntry = NtfsGetNextFcbTableEntry((_RTL_AVL_TABLE *)a2, (PVOID *)(v5 + 96));
    *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = NextFcbTableEntry;
    if ( NextFcbTableEntry )
      ++*((_DWORD *)NextFcbTableEntry + 7);
    v33 = (struct _FAST_MUTEX *)(a2 + 616);
    if ( v31 )
    {
      --*(_DWORD *)(v31 + 28);
      KeReleaseGuardedMutex(v33);
      v34 = 0LL;
      *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
      while ( 1 )
      {
        do
        {
          if ( !v31 )
            goto LABEL_173;
          NextChildScb = NtfsGetNextChildScb(v31, v34, 1);
          v34 = (__int64)NextChildScb;
          *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_173;
          v36 = NextChildScb[33];
        }
        while ( !v36 );
        v37 = 1;
        *(_BYTE *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 1;
        if ( v34 == *(_QWORD *)(a2 + 184) || v34 == *(_QWORD *)(a2 + 88) )
        {
          NtfsAcquireExclusiveFcb((__int64)Context1, v31, v34, 1);
          *(_QWORD *)(v34 + 264) = 0LL;
          *(_QWORD *)(v31 + 272) = v5;
          *(_BYTE *)v5 = 0;
          NtfsDecrementCloseCounts((int)Context1, v34, 0, 1, 0, 0, 0LL);
          if ( !*(_BYTE *)v5 )
            goto LABEL_137;
          v31 = 0LL;
          *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
        }
        else if ( v36 == *(_QWORD *)(a2 + 200) )
        {
          NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 64), 0, 1, 0, 1, 0LL);
          *(_QWORD *)(v34 + 264) = 0LL;
        }
        else
        {
          if ( v34 == *(_QWORD *)(a2 + 40) )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2000));
            v38 = (_QWORD *)(a2 + 1984);
            v39 = *(_QWORD **)(a2 + 1984);
            v40 = v39;
            *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v39;
            while ( v39 != v38 )
            {
              v41 = *v40;
              v42 = (_QWORD *)v40[1];
              if ( *(_QWORD **)(*v40 + 8LL) != v40 || (_QWORD *)*v42 != v40 )
                __fastfail(3u);
              *v42 = v41;
              *(_QWORD *)(v41 + 8) = v42;
              *v40 = 0LL;
              v43 = v40 - 2;
              v44 = *v43;
              if ( *v43 )
              {
                v45 = (__int64 **)v43[1];
                if ( *(__int64 **)(v44 + 8) != v43 || *v45 != v43 )
                  __fastfail(3u);
                *v45 = (__int64 *)v44;
                *(_QWORD *)(v44 + 8) = v45;
              }
              v39 = (_QWORD *)*v38;
              v40 = (_QWORD *)*v38;
              *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = *v38;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2000));
          }
          NtfsAcquireExclusiveFcb((__int64)Context1, v31, v34, 1);
          if ( v34 == *(_QWORD *)(a2 + 72) )
          {
            v47 = (char *)(a2 + 1616);
            v48 = *(char **)(a2 + 1616);
            if ( *(_QWORD *)(a2 + 1488) )
            {
              *(_QWORD *)(a2 + 5416) = 0x7FFFFFFFFFFFFFFFLL;
              *(_QWORD *)(a2 + 5424) = 0LL;
              *(_QWORD *)(a2 + 1488) = 0LL;
            }
            v46 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!Context1 || (Context1[3] & 0x100000) == 0) )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xAu,
                (__int64)&WPP_3a99a78228f3043658077c45b3b75eaa_Traceguids,
                a2);
              goto LABEL_95;
            }
            while ( v48 != v47 )
            {
              v49 = *(char ***)v48;
              *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = *(_QWORD *)v48;
              if ( (*((_DWORD *)v48 + 14) & 1) != 0 )
              {
                if ( v46 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)v46 + 11) & 0x100000) != 0
                  && *((_BYTE *)v46 + 41) >= 4u
                  && (!Context1 || (Context1[3] & 0x100000) == 0) )
                {
                  WPP_SF_q(*((_QWORD *)v46 + 3), 0xBu, (__int64)&WPP_3a99a78228f3043658077c45b3b75eaa_Traceguids, a2);
                  v47 = (char *)(a2 + 1616);
                }
                break;
              }
              v50 = (void **)*((_QWORD *)v48 + 1);
              if ( v49[1] != v48 || *v50 != v48 )
                __fastfail(3u);
              *v50 = v49;
              v49[1] = (char *)v50;
              *(_QWORD *)(a2 + 296) -= *((_QWORD *)v48 + 6);
              if ( (*((_DWORD *)v48 + 14) & 2) == 0 )
              {
                FsRtlUninitializeBaseMcb((PBASE_MCB)(v48 + 16));
                *((_DWORD *)v48 + 14) |= 2u;
              }
              if ( v48 != (char *)(a2 + 1696) && v48 != (char *)(a2 + 1632) )
                ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v48);
              v48 = *(char **)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
LABEL_95:
              v47 = (char *)(a2 + 1616);
              v46 = WPP_GLOBAL_Control;
            }
            if ( *(char **)v47 != v47 )
            {
              NtfsIncrementCloseCounts(v34, 1, 1);
              *(_DWORD *)(v34 + 496) |= 0x8000000u;
              NtfsWakeupDeallocatedClustersWaiters(a2, 0LL);
              NtfsReleaseFcb((__int64)Context1, v31);
              NtfsMarkUnusedContextPreTrimProcessing((__int64)Context1);
              KeInitializeEvent((PRKEVENT)(a2 + 1560), SynchronizationEvent, 0);
              _InterlockedAdd((volatile signed __int32 *)(a2 + 1548), 1u);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 1544), 0) )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!Context1 || (Context1[3] & 0x100000) == 0) )
                {
                  WPP_SF_q(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xCu,
                    (__int64)&WPP_3a99a78228f3043658077c45b3b75eaa_Traceguids,
                    a2);
                }
                KeWaitForSingleObject((PVOID)(a2 + 1560), Executive, 0, 0, 0LL);
              }
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!Context1 || (Context1[3] & 0x100000) == 0) )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xDu,
                  (__int64)&WPP_3a99a78228f3043658077c45b3b75eaa_Traceguids,
                  a2);
              }
              *(_BYTE *)(a2 + 1552) = 1;
              v34 = *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
              v31 = *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
              NtfsAcquireExclusiveFcb((__int64)Context1, v31, v34, 1);
              *(_BYTE *)(a2 + 1552) = 0;
            }
          }
          *(_QWORD *)(v31 + 272) = v5;
          *(_BYTE *)v5 = 0;
          if ( !*(_DWORD *)(*(_QWORD *)(v34 + 168) + 8LL) )
            NtfsPurgeFileRecordCache((__int64)Context1);
          v37 = NtfsDeleteInternalAttributeStream((__int64)v46, v34, 1);
          *(_BYTE *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = v37;
          if ( !*(_BYTE *)v5 )
          {
LABEL_137:
            NtfsReleaseFcb((__int64)Context1, v31);
            *(_QWORD *)(v31 + 272) = 0LL;
            goto LABEL_138;
          }
          v31 = 0LL;
          *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
          if ( v34 == *(_QWORD *)(a2 + 72) )
            *(_QWORD *)(a2 + 1584) = 0LL;
        }
LABEL_138:
        if ( v37 )
        {
          if ( v34 == *(_QWORD *)(a2 + 48) )
          {
            *(_QWORD *)(a2 + 48) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 56) )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)(a2 + 64) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 184) )
          {
            *(_QWORD *)(a2 + 184) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)(a2 + 80) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 128) )
          {
            *(_QWORD *)(a2 + 128) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 32) )
          {
            *(_QWORD *)(a2 + 32) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 72) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 88) )
          {
            *(_QWORD *)(a2 + 88) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 136) )
          {
            *(_QWORD *)(a2 + 136) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 192) )
          {
            *(_QWORD *)(a2 + 192) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 112) )
          {
            *(_QWORD *)(a2 + 112) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 120) )
          {
            *(_QWORD *)(a2 + 120) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 104) )
          {
            *(_QWORD *)(a2 + 104) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 96) )
          {
            *(_QWORD *)(a2 + 96) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 40) )
          {
            *(_QWORD *)(a2 + 40) = 0LL;
          }
          v34 = 0LL;
          *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
        }
      }
    }
    KeReleaseGuardedMutex(v33);
LABEL_173:
    ;
  }
  while ( *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) );
  *(_QWORD *)(a2 + 32) = 0LL;
  if ( *(_QWORD *)(a2 + 8304) != a2 + 8304 || *(_QWORD *)(a2 + 8336) != a2 + 8336 )
    NtfsFspCloseInternal(a2, 1, 0);
  v51 = *(unsigned int *)(a2 + 4848);
  if ( *(_DWORD *)(a2 + 244) == (_DWORD)v51 && *(_QWORD *)(a2 + 200) && (*(_DWORD *)(a2 + 528) & 8) == 0 )
  {
    KeInitializeEvent((PRKEVENT)(v5 + 120), SynchronizationEvent, 0);
    v52 = a4;
    if ( a4 )
    {
      v53 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 200) + 40LL);
      if ( v53 )
        CcFlushCache(v53, 0LL, 0, (PIO_STATUS_BLOCK)(v5 + 144));
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 200), &NtfsLarge0, (PCACHE_UNINITIALIZE_EVENT)(v5 + 112));
    KeWaitForSingleObject((PVOID)(v5 + 120), Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 528) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 200));
  }
  else
  {
    v52 = a4;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8010000) == 0x10000 )
  {
    *(_DWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = Context1[4];
    *(_BYTE *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
    NtfsDeviceIoControl(
      (__int64)Context1,
      *(_DEVICE_OBJECT **)(a2 + 208),
      0x74804u,
      0,
      (PVOID)(v5 + 4),
      1u,
      0LL,
      0,
      0LL);
    *(_DWORD *)(a2 + 4) &= ~0x10000u;
  }
  if ( a3 && (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    NtfsPerformDismountOnVcbNonpaged(v51, a2, *(_QWORD **)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68));
  if ( (dword_1C0070F70 & 0x4000000) != 0 && *(_BYTE *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 2) && !v52 )
  {
    *(_BYTE *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
    LOWORD(v54) = 0;
    v55 = 0LL;
    v56 = *(_QWORD *)(a2 + 232);
    if ( v56 )
    {
      v57 = *(_WORD *)(v56 + 6);
      if ( v57 > 0x40u || (v58 = v57, (v57 & 1) != 0) )
        v58 = 0LL;
      v54 = v58 >> 1;
      v55 = v56 + 32;
    }
    if ( Context1 && (ActivityIdThread = (_OWORD *)*((_QWORD *)Context1 + 10)) != 0LL
      || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v56)) != 0LL )
    {
      *(_OWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = *ActivityIdThread;
      *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = ((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 168;
    }
    else
    {
      *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = 0LL;
    }
    NtfsFillVcbVolumeGuid((__int64)Context1);
    NtfsRepairGetVolumeId((__int64)Context1, a2, 0, v5 + 72, (_BYTE *)(v5 + 1));
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
      Template_phzr1jhzr4hzr6(
        a2 + 7800,
        &DISMOUNT_COMPLETE,
        *(const GUID **)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0),
        v60,
        *(_WORD *)(a2 + 7816) >> 1,
        *(_QWORD *)(a2 + 7824),
        a2 + 7800,
        *(_WORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) >> 1,
        *(_QWORD *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50),
        v54,
        v55);
    if ( *(_BYTE *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
      ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)&v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50), 0);
  }
}
