/*
 * XREFs of NtfsCheckpointVolume @ 0x1C00B954C
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0039514 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00EABF0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C0102600 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsCleanLogFileMetadata @ 0x1C018F4B0 (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01A766C (NtfsCheckpointVolumeForShutdown.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     InitializeNewTable @ 0x1C00141B4 (InitializeNewTable.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryLogFileUsage @ 0x1C001B360 (NtfsQueryLogFileUsage.c)
 *     NtfsCalculateNamedBytes @ 0x1C001C0F8 (NtfsCalculateNamedBytes.c)
 *     NtfsFreeAttributeEntry @ 0x1C001C154 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001C23C (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001C6E0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFlushDiskCache @ 0x1C001EF20 (NtfsFlushDiskCache.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C00337B0 (WPP_SF_q.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     WPP_SF_qD @ 0x1C0033E78 (WPP_SF_qD.c)
 *     WPP_SF_qq @ 0x1C0038DCC (WPP_SF_qq.c)
 *     Template_phh @ 0x1C0039AE4 (Template_phh.c)
 *     WPP_SF_qdd @ 0x1C0039B60 (WPP_SF_qdd.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C0095F00 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsTrimUsnJournal @ 0x1C009A428 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C009CE70 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00C0530 (LfsWrite.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsInitializeRestartTable @ 0x1C00DC250 (NtfsInitializeRestartTable.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     LfsQueryLastLsn @ 0x1C00E3344 (LfsQueryLastLsn.c)
 *     LfsSetDurableLsn @ 0x1C00F2AAC (LfsSetDurableLsn.c)
 *     LfsQueryLogFileInformation @ 0x1C00F2BC0 (LfsQueryLogFileInformation.c)
 *     LfsWriteRestartArea @ 0x1C00F4C1C (LfsWriteRestartArea.c)
 *     NtfsFlushLsnStreams @ 0x1C00F9E88 (NtfsFlushLsnStreams.c)
 *     NtfsGetNextRestartTable @ 0x1C00FA018 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00FA054 (NtfsGetFirstRestartTable.c)
 *     LfsResetUndoTotal @ 0x1C00FA7F4 (LfsResetUndoTotal.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C00FB890 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsFreeRestartTable @ 0x1C00FE1CC (NtfsFreeRestartTable.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsUpdateOatVersion @ 0x1C012E404 (NtfsUpdateOatVersion.c)
 *     NtfsAcquireAllFiles @ 0x1C0195750 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0195B10 (NtfsReleaseAllFiles.c)
 *     LfsGetActiveLsnRange @ 0x1C01E4774 (LfsGetActiveLsnRange.c)
 */

void __fastcall NtfsCheckpointVolume(
        unsigned int *Context1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        char a6,
        __int64 a7)
{
  unsigned __int64 v7; // rbp
  DWORD LowPart; // eax
  struct _FAST_MUTEX *v12; // rdi
  signed __int64 v13; // rax
  char v14; // si
  PDEVICE_OBJECT v15; // rcx
  _OWORD *ActivityIdThread; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rcx
  int v20; // esi
  int v21; // r14d
  __int64 v22; // rdx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  struct _ERESOURCE *v25; // rcx
  __int64 LastLsn; // rdi
  __int64 FirstRestartTable; // rax
  unsigned __int16 *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rsi
  void *v31; // rcx
  unsigned __int16 *v32; // rdx
  __int64 v33; // r14
  unsigned __int16 *v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // r9
  int v39; // edx
  char v40; // r10
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  unsigned int v44; // eax
  _QWORD *v45; // r9
  __int64 v46; // r8
  char v47; // al
  __int64 v48; // rsi
  __int64 v49; // rax
  char v50; // r14
  __int64 v51; // rax
  int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // r14d
  PVOID v55; // rax
  _DWORD *v56; // rdx
  __int64 v57; // r14
  char v58; // al
  __int64 v59; // rax
  _WORD *v60; // r9
  __int64 v61; // rdx
  unsigned __int16 *v62; // r9
  __int64 v63; // r8
  unsigned __int16 *v64; // rdx
  int v65; // r14d
  unsigned __int16 *v66; // rdx
  __int64 v67; // r9
  unsigned __int16 *v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rdx
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // rdi
  __int64 v76; // rdi
  unsigned __int16 *v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  ULONG v80; // esi
  char v81; // r14
  __int64 v82; // rcx
  PVOID PoolWithTag; // rax
  char v84; // si
  int v85; // r8d
  _QWORD *v86; // rcx
  unsigned int v87; // esi
  __int64 v88; // rax
  __int64 v89; // r9
  __int64 v90; // rax
  unsigned __int16 v91; // r8
  unsigned int v92; // ecx
  unsigned int RestartTableIndex; // edi
  int v94; // r9d
  __int64 i; // rsi
  _QWORD *v96; // rcx
  __int64 v97; // rdx
  _QWORD *v98; // rax
  __int64 v99; // r14
  void *v100; // rcx
  PDEVICE_OBJECT v101; // rcx
  __int64 v102; // rcx
  __int64 NextRestartTable; // rsi
  unsigned __int16 *v104; // rdx
  unsigned int v105; // eax
  void *v106; // rcx
  unsigned int v107; // eax
  __int64 v108; // r9
  void *v109; // rcx
  char v110; // di
  __int64 v111; // rdi
  KPRIORITY v112; // eax
  int v113; // ecx
  int v114; // r9d
  int v115; // edx
  const EVENT_DESCRIPTOR *v116; // rdx
  const EVENT_DESCRIPTOR *v117; // rdx
  PLARGE_INTEGER Timeout; // [rsp+A8h] [rbp-90h]
  PLONGLONG v119; // [rsp+B0h] [rbp-88h]
  char v120; // [rsp+138h] [rbp+0h] BYREF

  v7 = (unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v7 + 120) = Context1;
  *(_QWORD *)(v7 + 104) = a2;
  *(_QWORD *)(v7 + 80) = 0LL;
  *(_QWORD *)(v7 + 216) = 0LL;
  *(_QWORD *)(v7 + 96) = 0LL;
  *(_QWORD *)(v7 + 64) = 0LL;
  LowPart = NtfsLarge0.LowPart;
  *(LARGE_INTEGER *)(v7 + 128) = NtfsLarge0;
  *(_QWORD *)(v7 + 112) = 0LL;
  *(_DWORD *)(v7 + 40) = 0;
  *(_BYTE *)(v7 + 6) = 0;
  *(_BYTE *)v7 = 0;
  *(_BYTE *)(v7 + 1) = 0;
  *(_BYTE *)(v7 + 5) = 0;
  LOBYTE(LowPart) = 0;
  *(_DWORD *)(v7 + 72) = LowPart;
  *(_BYTE *)(v7 + 12) = 0;
  *(_BYTE *)(v7 + 2) = 0;
  *(_BYTE *)(v7 + 3) = 0;
  *(_WORD *)(v7 + 8) = 0;
  *(_DWORD *)(v7 + 36) = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( a3 )
    goto LABEL_339;
  v12 = (struct _FAST_MUTEX *)(a2 + 536);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 536));
  while ( (*(_DWORD *)(a2 + 528) & 0x12) != 0 )
  {
    v20 = *(_DWORD *)(a2 + 528) & 2;
    KeReleaseGuardedMutex(v12);
    if ( !a4 )
      return;
    v21 = KeWaitForSingleObject((PVOID)(a2 + 592), Executive, 0, 0, 0LL);
    if ( v21 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, v21, 1443419);
      NtfsRaiseStatusInternal((__int64)Context1, v21, 0, 0, 1443419LL);
    }
    KeAcquireGuardedMutex(v12);
    if ( v20 && (*(_DWORD *)(a2 + 528) & 4) != 0 )
      a7 = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0
    || (a6 & 0xC) == 0 && a4 && a7 != *(_QWORD *)(a2 + 832) && (*(_DWORD *)(a2 + 528) & 0x24) != 0 )
  {
    goto LABEL_32;
  }
  if ( (Context1[3] & 0x200) != 0 )
  {
    v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7408), 0LL);
    if ( v13 )
    {
      if ( (Context1[3] & 0x400) == 0 || v13 > MEMORY[0xFFFFF78000000320] )
      {
LABEL_32:
        KeReleaseGuardedMutex(v12);
        return;
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (Context1[3] & 0x100000) == 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids, a2);
    }
  }
  *(_DWORD *)(a2 + 528) |= 0x12u;
  *(_QWORD *)(a2 + 5400) = KeGetCurrentThread();
  Context1[3] |= 4u;
  KeClearEvent((PRKEVENT)(a2 + 592));
  KeReleaseGuardedMutex(v12);
  if ( NtfsLWWaitLogThreshold )
  {
    if ( !a4 && (Context1[3] & 0x200) != 0 )
    {
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 216), (_WORD *)(v7 + 8));
      *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 1;
      if ( *(unsigned __int16 *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 8) >= (unsigned int)NtfsLWWaitLogThreshold )
      {
        ++*(_DWORD *)(a2 + 4828);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (Context1[3] & 0x100000) == 0 )
        {
          LODWORD(v119) = *(_DWORD *)(a2 + 4828);
          WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2176));
        _InterlockedAdd((volatile signed __int32 *)(a2 + 264), 1u);
        if ( *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
          NtfsAcquireSharedVcb((__int64)Context1, a2, 0);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
        *(_BYTE *)v7 = 1;
        LOBYTE(v114) = 1;
        NtfsFlushLsnStreams((_DWORD)Context1, a2, 0, v114, (unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL);
        if ( *(_BYTE *)v7 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 840));
          *(_BYTE *)v7 = 0;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (Context1[3] & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
            a2);
        }
        if ( *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
          NtfsAcquireExclusiveVcb(Context1, a2, 0LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 264));
        if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
        {
          NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 19);
          return;
        }
      }
    }
  }
  v14 = a4;
  if ( a4 )
  {
    v112 = KeSetPriorityThread(KeGetCurrentThread(), 16);
    *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v112;
    v113 = (unsigned __int8)*(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
    if ( v112 != 16 )
      v113 = 1;
    *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v113;
    *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v113;
LABEL_339:
    v14 = a4;
  }
  memset((void *)(v7 + 848), 0, 0x70uLL);
  memset((void *)(v7 + 592), 0, 0xE0uLL);
  if ( a3 )
  {
    if ( v14 )
    {
      *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 1;
      if ( (a6 & 4) != 0 )
      {
        v115 = 3;
        if ( (a6 & 8) != 0 )
          v115 = 11;
        *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v115;
        if ( (dword_1C0070F70 & 0x1000) != 0 )
          *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v115 | 4;
      }
    }
  }
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (Context1[3] & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids, a2);
  }
  if ( Context1 && (ActivityIdThread = (_OWORD *)*((_QWORD *)Context1 + 10)) != 0LL
    || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v15)) != 0LL )
  {
    *(_OWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x338) = *ActivityIdThread;
    v17 = v7 + 824;
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330) = ((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 824;
  }
  else
  {
    v17 = 0LL;
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330) = 0LL;
  }
  *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) = IoSetActivityIdThread(v17);
  v19 = (unsigned int)Microsoft_Windows_NtfsEnableBits;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x600) != 0 )
  {
    if ( !*(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 3) )
    {
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 216), (_WORD *)(v7 + 8));
      v19 = (unsigned int)Microsoft_Windows_NtfsEnableBits;
    }
    if ( a4 )
    {
      if ( (v19 & 0x400) == 0 )
        goto LABEL_33;
      v116 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
    }
    else
    {
      if ( (v19 & 0x200) == 0 )
        goto LABEL_33;
      v116 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
    }
    Template_phh(
      v19,
      v116,
      *(const GUID **)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330),
      v18,
      *((_WORD *)Context1 + 176),
      *(_WORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
  }
LABEL_33:
  *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0;
  v22 = *(_QWORD *)(a2 + 40);
  if ( v22 )
  {
    NtfsAcquireResourceShared(v19, v22, 1u);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2000));
    v23 = (_QWORD *)(a2 + 1984);
    if ( (_QWORD *)*v23 == v23 )
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
    else
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = *(_QWORD *)(*(_QWORD *)(*v23 - 24LL)
                                                                                         + 256LL);
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2000));
    v24 = *(_QWORD *)(a2 + 40);
    if ( *(_WORD *)v24 == 1794 )
      v25 = (struct _ERESOURCE *)(*(_QWORD *)(v24 + 96) + 64LL);
    else
      v25 = *(struct _ERESOURCE **)(v24 + 8);
    ExReleaseResourceLite(v25);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1176), 1u);
  *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
  if ( (a6 & 1) != 0 )
  {
    memset((void *)(v7 + 960), 0, 0x38uLL);
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) = ((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 960;
    *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = 56;
    RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 1072);
    *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = RestartTableIndex;
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = 0LL;
    LfsGetActiveLsnRange(*(_QWORD *)(a2 + 216), v7 + 1000, v7 + 1008);
    LfsWrite(*(_QWORD *)(a2 + 216), 1, v7 + 320, v94, v7 + 160, 0LL, 0LL, 0, a6 & 3, 0LL, v7 + 304);
    NtfsFreeRestartTableIndex(a2 + 1072, RestartTableIndex);
    NtfsCommitCurrentTransaction(Context1);
  }
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 216));
  *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x358) = LastLsn;
  *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = LastLsn;
  *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = LastLsn;
  ExReleaseResourceLite((PERESOURCE)(a2 + 1176));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
  *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
  if ( a4 )
  {
    ++*(_DWORD *)(a2 + 4808);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (Context1[3] & 0x100000) == 0) )
    {
      LODWORD(Timeout) = *(_DWORD *)(a2 + 4808);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
        a2,
        Timeout,
        v119);
    }
    if ( a5 )
    {
      NtfsAcquireAllFiles(Context1, a2, 7LL);
      *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
    }
    else
    {
      v84 = 0;
      NtfsAcquireSharedVcb((__int64)Context1, a2, 1);
      *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
      *(_BYTE *)(a2 + 1289) = 1;
      if ( *(_WORD *)(*(_QWORD *)(a2 + 1280) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(a2 + 5376));
        v84 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
      if ( v84 )
        KeWaitForSingleObject((PVOID)(a2 + 5376), Executive, 0, 0, 0LL);
    }
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
      goto LABEL_103;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
    *(_BYTE *)v7 = 1;
    LfsResetUndoTotal(*(_QWORD *)(a2 + 216), 1LL, 4294959104LL);
    if ( a5 )
    {
      NtfsFlushVolume(Context1, a2, 1LL);
      for ( i = NtfsGetFirstRestartTable(a2 + 840); i; i = NtfsGetNextRestartTable(a2 + 840, i) )
        NtfsFreeAttributeEntry(a2, i);
    }
    else
    {
      LOBYTE(v85) = 1;
      NtfsFlushLsnStreams((_DWORD)Context1, a2, v85, 0, (unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL);
    }
    *(_DWORD *)(a2 + 528) |= 4u;
    while ( 1 )
    {
      v86 = (_QWORD *)(a2 + 4872);
      if ( (_QWORD *)*v86 == v86 )
        break;
      v96 = (_QWORD *)*v86;
      v97 = *v96;
      v98 = (_QWORD *)v96[1];
      if ( *(_QWORD **)(*v96 + 8LL) != v96 || (_QWORD *)*v98 != v96 )
        __fastfail(3u);
      *v98 = v97;
      *(_QWORD *)(v97 + 8) = v98;
      ExFreePoolWithTag(v96, 0);
    }
    v87 = 1;
    if ( *(_DWORD *)(a2 + 4836) > 1u )
      v87 = *(_DWORD *)(a2 + 4836);
    InitializeNewTable(0x28u, 8u, v87 >= 2, v7 + 352);
    v88 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x230);
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v88;
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v88;
    v89 = v7 + 352;
    if ( v87 >= 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, v89);
      v99 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x230);
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v99;
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v99;
    }
    else
    {
      InitializeNewTable(0x28u, 5u, 0, v89);
      v90 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x230);
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v90;
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v90;
    }
    ExFreePoolWithTag(*(PVOID *)(a2 + 1048), 0);
    *(_QWORD *)(a2 + 1048) = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
    if ( v87 != *(_DWORD *)(a2 + 4836) )
      NtfsUpdateOatVersion(a2, v87);
    NtfsCommitCurrentTransaction(Context1);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1176), 1u);
    *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    ExFreePoolWithTag(*(PVOID *)(a2 + 1280), 0);
    *(_QWORD *)(a2 + 1280) = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
    ExReleaseResourceLite((PERESOURCE)(a2 + 1176));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
    *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x358) = LfsQueryLastLsn(*(_QWORD *)(a2 + 216));
    v30 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
  }
  else
  {
    *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 0;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1072), 1u);
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1176), 1u);
    *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1072);
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = FirstRestartTable;
    while ( FirstRestartTable )
    {
      v82 = *(_QWORD *)(FirstRestartTable + 8);
      if ( v82 )
      {
        if ( v82 < LastLsn )
          LastLsn = *(_QWORD *)(FirstRestartTable + 8);
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = LastLsn;
      }
      FirstRestartTable = NtfsGetNextRestartTable(a2 + 1072, FirstRestartTable);
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = FirstRestartTable;
    }
    if ( *(_DWORD *)(a2 + 1304) )
    {
      if ( *(_QWORD *)(a2 + 1296) < LastLsn )
        LastLsn = *(_QWORD *)(a2 + 1296);
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = LastLsn;
    }
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = LastLsn;
    v28 = *(unsigned __int16 **)(a2 + 1280);
    if ( v28[2] )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *v28 * (unsigned int)v28[1] + 24, 0x4C46744Eu);
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = PoolWithTag;
      memmove(
        PoolWithTag,
        *(const void **)(a2 + 1280),
        **(unsigned __int16 **)(a2 + 1280) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1280) + 2LL) + 24);
      *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38C) = **(unsigned __int16 **)(a2 + 1280)
                                                                             * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1280) + 2LL)
                                                                             + 24;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1176));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
    *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
    NtfsInitializeRestartTable(
      (*(_DWORD *)(a2 + 4836) != 0 ? 40 : 44) + 8 * *(_DWORD *)(a2 + 388) - 8,
      *(_DWORD *)(a2 + 5408),
      *(_DWORD *)(a2 + 4836) >= 2u,
      0,
      (PERESOURCE)(v7 + 592));
    ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 592), 1u);
    *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 6) = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
    *(_BYTE *)v7 = 1;
    if ( *(_DWORD *)(a2 + 4836) < 2u )
      *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = NtfsCalculateNamedBytes(v29, a2);
    memset((void *)(v7 + 168), 0, 0x30uLL);
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = ((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 592;
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = 0x7FFFFFFFFFFFFFFFLL;
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = ((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 36;
    CcGetDirtyPages(*(PVOID *)(a2 + 216), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, (PVOID)(v7 + 168));
    v30 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0);
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v30;
    if ( *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 840));
      *(_BYTE *)v7 = 0;
      v100 = *(void **)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8);
      if ( v100 )
      {
        ObfDereferenceObject(v100);
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = 0LL;
      }
      NtfsAcquireSharedVcb((__int64)Context1, a2, 1);
      *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
      *(_BYTE *)v7 = 1;
      v101 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
            a2);
          v101 = WPP_GLOBAL_Control;
        }
        if ( v101 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v101 + 11) & 0x200000) != 0
          && *((_BYTE *)v101 + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          WPP_SF_q(*((_QWORD *)v101 + 3), 0x11u, (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids, a2);
        }
      }
      memset((void *)(v7 + 168), 0, 0x30uLL);
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = ((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                            + 592;
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = 0x7FFFFFFFFFFFFFFFLL;
      NextRestartTable = NtfsGetFirstRestartTable(v7 + 592);
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = NextRestartTable;
      while ( NextRestartTable )
      {
        v104 = *(unsigned __int16 **)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x320);
        v105 = NextRestartTable - (_DWORD)v104;
        if ( (v104[3] & 1) != 0 )
          v105 = (v105 - 24) / *v104 + 1;
        NtfsFreeRestartTableIndex(v7 + 592, v105);
        NextRestartTable = NtfsGetNextRestartTable(v7 + 592, NextRestartTable);
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = NextRestartTable;
      }
      if ( *(_DWORD *)(a2 + 4836) < 2u )
        *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = NtfsCalculateNamedBytes(v102, a2);
      CcGetDirtyPages(*(PVOID *)(a2 + 216), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, (PVOID)(v7 + 168));
      v30 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0);
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v30;
      if ( *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) )
      {
        ++*(_DWORD *)(a2 + 4820);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          LODWORD(Timeout) = *(_DWORD *)(a2 + 4820);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
            a2,
            Timeout,
            v119);
        }
        v106 = *(void **)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8);
        if ( v106 )
        {
          ObfDereferenceObject(v106);
          *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = 0LL;
        }
        Context1[88] = 1;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741432, 1444434);
        NtfsRaiseStatusInternal((__int64)Context1, -1073741432, 0, 0, 1444434LL);
      }
      ++*(_DWORD *)(a2 + 4816);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context1 || (Context1[3] & 0x100000) == 0) )
      {
        LODWORD(Timeout) = *(_DWORD *)(a2 + 4816);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
          a2,
          Timeout,
          v119);
      }
    }
    else
    {
      ++*(_DWORD *)(a2 + 4812);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context1 || (Context1[3] & 0x100000) == 0) )
      {
        LODWORD(Timeout) = *(_DWORD *)(a2 + 4812);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
          a2,
          Timeout,
          v119);
      }
    }
    *(_DWORD *)(a2 + 5408) = (*(_WORD *)(*(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x320) + 4LL) & 0xFFE0)
                           + 32;
    if ( v30 == *(_QWORD *)(a2 + 1336) )
    {
      if ( *(_BYTE *)v7 )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 840));
        *(_BYTE *)v7 = 0;
      }
      if ( *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 1176));
        ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
        *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
      }
      v75 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8);
      if ( v75 )
      {
        v76 = *(_QWORD *)(v75 + 24);
        v77 = *(unsigned __int16 **)(*(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) + 208LL);
        if ( (v77[3] & 1) != 0 )
          v78 = (__int64)v77
              + (*(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) - 1) * (unsigned int)*v77
              + 24;
        else
          v78 = (__int64)v77 + *(unsigned int *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0);
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v78;
        if ( *(_DWORD *)(a2 + 4836) )
          v79 = *(_QWORD *)(v78 + 16);
        else
          v79 = *(_QWORD *)(v78 + 20);
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = v79;
        v80 = *(_DWORD *)(v78 + 8);
        if ( v76 == *(_QWORD *)(a2 + 40) )
          *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = *(_QWORD *)(a2 + 1960) + v79;
        ++*(_DWORD *)(a2 + 4832);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          LODWORD(Timeout) = *(_DWORD *)(a2 + 4832);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x15u,
            (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
            a2,
            Timeout);
        }
        v81 = NtfsAcquireScbForLazyWrite(v76, 1u);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x16u,
            (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
            a2,
            *(_QWORD *)(*(_QWORD *)(v76 + 168) + 8LL) & 0xFFFFFFFFFFFFLL);
        }
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v76 + 272) + 16LL),
          (PLARGE_INTEGER)(v7 + 144),
          v80,
          (PIO_STATUS_BLOCK)(v7 + 576));
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x17u,
            (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
            a2,
            *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8));
        }
        if ( v81 )
          NtfsReleaseScbFromLazyWrite(v76);
        ObfDereferenceObject(*(PVOID *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8));
      }
      goto LABEL_103;
    }
    v31 = *(void **)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8);
    if ( v31 )
      ObfDereferenceObject(v31);
    if ( v30 != 0x7FFFFFFFFFFFFFFFLL )
      *(_QWORD *)(a2 + 1336) = v30;
    if ( v30 )
    {
      if ( v30 < *(_QWORD *)(a2 + 1064) )
        v30 = *(_QWORD *)(a2 + 1064);
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v30;
    }
    v33 = NtfsGetFirstRestartTable(v7 + 592);
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v33;
LABEL_62:
    while ( v33 )
    {
      if ( *(_DWORD *)(v33 + 8) )
      {
        v34 = *(unsigned __int16 **)(a2 + 1048);
        if ( (v34[3] & 1) != 0 )
          v35 = (__int64)v34 + (*(_DWORD *)(v33 + 4) - 1) * (unsigned int)*v34 + 24;
        else
          v35 = (__int64)v34 + *(unsigned int *)(v33 + 4);
        *(_BYTE *)(v35 + 12) = 1;
        *(_DWORD *)(v33 + 4) = *(_DWORD *)(*(_QWORD *)(v35 + 32) + 16LL);
        v36 = *(_QWORD *)(*(_QWORD *)(v35 + 32) + 24LL);
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) = v36;
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = v36;
        if ( v36 == *(_QWORD *)(a2 + 40) )
        {
          v51 = *(_QWORD *)(a2 + 1960);
          if ( *(_DWORD *)(a2 + 4836) )
            *(_QWORD *)(v33 + 16) += v51;
          else
            *(_QWORD *)(v33 + 20) += v51;
        }
        *(_DWORD *)(v33 + 12) = (unsigned int)(*(_DWORD *)(v33 + 8) + *(_DWORD *)(a2 + 464)) >> *(_DWORD *)(a2 + 472);
        if ( *(_DWORD *)(a2 + 4836) )
        {
          if ( *(_QWORD *)(v33 + 24) < v30 )
            *(_QWORD *)(v33 + 24) = v30;
          v37 = *(__int64 *)(v33 + 16) >> *(_DWORD *)(a2 + 472);
          *(_QWORD *)(v33 + 16) = v37;
          v38 = v33 + 32;
        }
        else
        {
          *(_DWORD *)(v33 + 16) = 0;
          if ( *(_QWORD *)(v33 + 28) < v30 )
            *(_QWORD *)(v33 + 28) = v30;
          v37 = *(__int64 *)(v33 + 20) >> *(_DWORD *)(a2 + 472);
          *(_QWORD *)(v33 + 20) = v37;
          v38 = v33 + 36;
        }
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v38;
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v37;
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = v38;
        v39 = *(_DWORD *)(v33 + 12);
        *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v39;
        *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v39;
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = v37;
        while ( v39 )
        {
          v40 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                  v36 + 384,
                  v37,
                  (LONGLONG *)(v7 + 152),
                  (LONGLONG *)(v7 + 240),
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          if ( !v40 || (v41 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98), v41 == -1) )
          {
            v41 = 0LL;
            *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = 0LL;
            v42 = *(unsigned int *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
            *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = v42;
            v40 = 0;
          }
          else
          {
            LODWORD(v42) = *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          }
          v43 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0);
          if ( v43 > (unsigned int)v42 )
            v43 = (unsigned int)v42;
          *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = v43;
          v44 = 0;
          *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = 0;
          v45 = *(_QWORD **)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
          while ( v44 < (unsigned int)v43 )
          {
            *v45++ = v41;
            *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v45;
            *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = v45;
            if ( v40 )
              *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = ++v41;
            *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = ++v44;
          }
          v37 = v43 + *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
          *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v37;
          *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = v37;
          v39 = v42 - v43;
          *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v39;
          *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v39;
          v36 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120);
        }
      }
      else
      {
        v107 = v33 - (_DWORD)v32;
        if ( (v32[3] & 1) != 0 )
          v107 = (v107 - 24) / *v32 + 1;
        NtfsFreeRestartTableIndex(v7 + 592, v107);
      }
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v33;
      v32 = *(unsigned __int16 **)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x320);
      v46 = *v32;
      v33 += v46;
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v33;
      while ( (int)v33 - (int)v32 < (unsigned int)v46 * v32[1] + 24 )
      {
        if ( *(_DWORD *)v33 == -1 )
        {
          *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v33;
          goto LABEL_62;
        }
        v33 += v46;
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v33;
      }
      v33 = 0LL;
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    }
    if ( (*(_DWORD *)(a2 + 528) & 0x20) != 0
      && *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x358) == *(_QWORD *)(a2 + 1312)
      && !v32[2] )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1072), 1u);
      *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = *(_WORD *)(*(_QWORD *)(a2 + 1280) + 4LL) == 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
      v47 = *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 3);
    }
    else
    {
      v47 = 0;
    }
    if ( v47 )
    {
      if ( *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x358) == LastLsn )
      {
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x400) = 0LL;
        memset((void *)(v7 + 1032), 0, 0x48uLL);
        *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = 80;
        LfsQueryLogFileInformation(*(_QWORD *)(a2 + 216), v7 + 1024, v7 + 224);
        v48 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x428);
        if ( *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x430) < v48
          && (*(_DWORD *)(a2 + 4) & 0x20) == 0
          && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 200)) >= 0 )
        {
          LfsSetDurableLsn(*(_QWORD *)(a2 + 216), v48);
          *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = LastLsn + 1;
        }
      }
      if ( !*(_BYTE *)v7 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
        *(_BYTE *)v7 = 1;
      }
      v49 = *(_QWORD *)(a2 + 1048);
      if ( !*(_WORD *)(v49 + 4) && *(_WORD *)(v49 + 2) > 0x10u )
      {
        InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4836) >= 2u, v7 + 352);
        ExFreePoolWithTag(*(PVOID *)(a2 + 1048), 0);
        *(_QWORD *)(a2 + 1048) = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x230);
        if ( *(_QWORD *)(a2 + 4864) != a2 + 840 )
        {
          InitializeNewTable(0x2Cu, 8u, 0, v7 + 352);
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4864) + 208LL), 0);
          *(_QWORD *)(*(_QWORD *)(a2 + 4864) + 208LL) = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                  + 0x230);
        }
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 840));
      *(_BYTE *)v7 = 0;
      if ( !*(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1176), 1u);
        *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
      }
      if ( !*(_WORD *)(*(_QWORD *)(a2 + 1280) + 4LL) )
      {
        LfsResetUndoTotal(*(_QWORD *)(a2 + 216), 2LL, 8304LL);
        if ( *(_WORD *)(*(_QWORD *)(a2 + 1280) + 2LL) > 0xAu )
        {
          if ( *(_DWORD *)(a2 + 4836) >= 2u )
          {
            v91 = 1;
            v92 = 48;
          }
          else
          {
            v91 = 0;
            v92 = 40;
          }
          InitializeNewTable(v92, 5u, v91, v7 + 352);
          ExFreePoolWithTag(*(PVOID *)(a2 + 1280), 0);
          *(_QWORD *)(a2 + 1280) = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x230);
        }
      }
LABEL_103:
      v50 = a4;
      goto LABEL_298;
    }
    *(_DWORD *)(a2 + 528) &= ~0x20u;
    v52 = *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    if ( v52 )
    {
      v53 = v52 + 4;
      *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v53;
      v54 = v53;
      v55 = ExAllocatePoolWithTag((POOL_TYPE)528, v53, 0x4C46744Eu);
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v55;
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v55;
      memset(v55, 0, v54);
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                        + 0x10);
    }
    else
    {
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                        + 0xD8);
    }
    v57 = NtfsGetFirstRestartTable(a2 + 840);
LABEL_109:
    while ( v57 )
    {
      v58 = 0;
      *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0;
      if ( !*(_BYTE *)(v57 + 12) && !*(_QWORD *)(*(_QWORD *)(v57 + 32) + 24LL) )
      {
        NtfsFreeAttributeEntry(a2, v57);
        v58 = 1;
        *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 1;
      }
      if ( *(_DWORD *)(a2 + 4836) >= 2u || v58 || (v59 = *(_QWORD *)(v57 + 32), !*(_WORD *)(v59 + 32)) )
      {
        v56 = *(_DWORD **)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      }
      else
      {
        v60 = *(_WORD **)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
        *v60 = *(_WORD *)(v59 + 16);
        v60[1] = *(_WORD *)(*(_QWORD *)(v57 + 32) + 32LL);
        memmove(
          v60 + 2,
          *(const void **)(*(_QWORD *)(v57 + 32) + 40LL),
          *(unsigned __int16 *)(*(_QWORD *)(v57 + 32) + 32LL));
        v61 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
        *(_WORD *)(v61 + 2 * ((unsigned __int64)*(unsigned __int16 *)(v61 + 2) >> 1) + 4) = 0;
        v56 = (_DWORD *)(*(unsigned __int16 *)(v61 + 2) + v61 + 6);
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v56;
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = v56;
      }
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v57;
      v62 = *(unsigned __int16 **)(a2 + 1048);
      v63 = *v62;
      v57 += v63;
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v57;
      while ( (int)v57 - *(_DWORD *)(a2 + 1048) < (unsigned int)v63 * v62[1] + 24 )
      {
        if ( *(_DWORD *)v57 == -1 )
          goto LABEL_109;
        v57 += v63;
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v57;
      }
      v57 = 0LL;
    }
    if ( *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) )
      *v56 = 0;
    if ( *(_DWORD *)(a2 + 4836) >= 2u )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 840));
      *(_BYTE *)v7 = 0;
    }
    else
    {
      v64 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4864) + 208LL);
      if ( v64[2] )
      {
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x360) = NtfsWriteLog(
                                                                                   (_DWORD)Context1,
                                                                                   *(_QWORD *)(a2 + 48),
                                                                                   0,
                                                                                   29,
                                                                                   (__int64)v64,
                                                                                   *v64 * (unsigned int)v64[1] + 24,
                                                                                   0,
                                                                                   0LL,
                                                                                   0,
                                                                                   0LL,
                                                                                   0,
                                                                                   0,
                                                                                   0);
        *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x380) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4864) + 208LL)
                                                                               * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4864) + 208LL) + 2LL)
                                                                               + 24;
        *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 840));
      *(_BYTE *)v7 = 0;
      v65 = *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      if ( v65 )
      {
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x368) = NtfsWriteLog(
                                                                                   (_DWORD)Context1,
                                                                                   *(_QWORD *)(a2 + 48),
                                                                                   0,
                                                                                   30,
                                                                                   *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                             + 0x50),
                                                                                   v65,
                                                                                   0,
                                                                                   0LL,
                                                                                   0,
                                                                                   0LL,
                                                                                   0,
                                                                                   0,
                                                                                   0);
        *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x384) = v65;
        *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 1;
      }
    }
    v66 = *(unsigned __int16 **)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x320);
    if ( v66[2] )
    {
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x370) = NtfsWriteLog(
                                                                                 (_DWORD)Context1,
                                                                                 *(_QWORD *)(a2 + 48),
                                                                                 0,
                                                                                 31,
                                                                                 (__int64)v66,
                                                                                 *v66 * (unsigned int)v66[1] + 24,
                                                                                 0,
                                                                                 0LL,
                                                                                 0,
                                                                                 0LL,
                                                                                 0,
                                                                                 0,
                                                                                 0);
      *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x388) = **(unsigned __int16 **)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x320)
                                                                             * *(unsigned __int16 *)(*(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x320) + 2LL)
                                                                             + 24;
      *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1176), 1u);
    *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    *(_DWORD *)(a2 + 528) &= ~4u;
    v67 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    if ( v67 )
    {
      *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x378) = NtfsWriteLog(
                                                                                 (_DWORD)Context1,
                                                                                 *(_QWORD *)(a2 + 48),
                                                                                 0,
                                                                                 32,
                                                                                 v67,
                                                                                 *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                           + 0x38C),
                                                                                 0,
                                                                                 0LL,
                                                                                 0,
                                                                                 0LL,
                                                                                 0,
                                                                                 0,
                                                                                 0);
      *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 1;
    }
    v68 = *(unsigned __int16 **)(a2 + 1280);
    if ( (unsigned int)v68[2] <= *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) )
    {
      v69 = Context1[5];
      if ( (_DWORD)v69 )
      {
        v70 = (v68[3] & 1) != 0 ? (__int64)v68 + ((_DWORD)v69 - 1) * (unsigned int)*v68 + 24 : (__int64)v68 + v69;
        *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = v70;
        v71 = (unsigned int)(*(_DWORD *)(v70 + 36) + 8304);
        v72 = (unsigned int)(*(_DWORD *)(v70 + 32) + 2);
      }
      else
      {
        v72 = 2LL;
        v71 = 8304LL;
      }
      LfsResetUndoTotal(*(_QWORD *)(a2 + 216), v72, v71);
      if ( !*(_WORD *)(*(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x320) + 4LL) )
        *(_DWORD *)(a2 + 528) |= 0x20u;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1176));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
    *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
  }
  if ( v30 )
  {
    if ( v30 < LastLsn )
      LastLsn = v30;
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = LastLsn;
  }
  *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x350) = *(_DWORD *)(a2 + 4836);
  *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x354) = 0;
  *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x398) = *(_QWORD *)(a2 + 1328);
  *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3A0) = *(_DWORD *)(a2 + 340);
  *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3A4) = 0;
  *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3A8) = *(_QWORD *)(a2 + 1952);
  *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3B0) = *(_QWORD *)(a2 + 1960);
  v73 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v73;
  if ( v73 )
  {
    v74 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110);
    *(_QWORD *)(a2 + 1944) = v74;
    *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x390) = v74;
  }
  *(_QWORD *)(a2 + 832) = LastLsn;
  *(_QWORD *)(a2 + 1064) = LastLsn;
  *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3B8) = LastLsn;
  LfsWriteRestartArea(
    *(_QWORD *)(a2 + 216),
    112LL,
    v7 + 848,
    *(unsigned int *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
    a2 + 832);
  if ( (Context1[3] & 0x200) != 0 )
    _InterlockedExchange64((volatile __int64 *)(a2 + 7408), qword_1C0071308);
  v50 = a4;
  if ( a4 )
  {
    *(_DWORD *)(a2 + 4800) = *(_DWORD *)(a2 + 4796);
    *(_DWORD *)(a2 + 4804) = 0;
    *(_QWORD *)(a2 + 1344) = 0LL;
    *(_QWORD *)(a2 + 1064) = *(_QWORD *)(a2 + 832);
    LfsResetUndoTotal(*(_QWORD *)(a2 + 216), 2LL, 8304LL);
    *(_DWORD *)(a2 + 5408) = 32;
  }
  *(_QWORD *)(a2 + 1312) = LfsQueryLastLsn(*(_QWORD *)(a2 + 216));
LABEL_298:
  if ( *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 6) )
    NtfsFreeRestartTable((PERESOURCE)(v7 + 592));
  if ( *(_BYTE *)v7 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 840));
  if ( *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 1176));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
  }
  if ( *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) )
    ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50), 0);
  v108 = *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
  if ( v108 )
    ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40), 0);
  v109 = *(void **)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
  if ( v109 )
    ExFreePoolWithTag(v109, 0);
  if ( Context1[5] )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
    NtfsFreeRestartTableIndex(a2 + 1072, Context1[5]);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
    Context1[5] = 0;
  }
  if ( *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 5) )
    NtfsReleaseAllFiles(Context1, a2, 6LL);
  if ( *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
  {
    if ( v50 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
      *(_BYTE *)(a2 + 1289) = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
    *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
  }
  v110 = a3;
  if ( !a3 && (!*(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) || v50) )
    NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 19);
  if ( *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) )
    KeSetPriorityThread(KeGetCurrentThread(), *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58));
  if ( v50 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400) == 0 )
      goto LABEL_322;
    v117 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
LABEL_396:
    LODWORD(Timeout) = *(_DWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24);
    Template_pq(
      (__int64)v109,
      v117,
      *(const GUID **)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330),
      v108,
      (__int64)Timeout);
    goto LABEL_322;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200) != 0 )
  {
    v117 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
    goto LABEL_396;
  }
LABEL_322:
  IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118));
  if ( a3 )
    goto LABEL_327;
  if ( !*(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
    *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = NtfsAcquireSharedVcb((__int64)Context1, a2, 0);
  if ( !*(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
    goto LABEL_330;
  if ( (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
  {
LABEL_327:
    v111 = IoSetActivityIdThread(*(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330));
    NtfsFreeRecentlyDeallocated((__int64)Context1, a2, (_QWORD *)(v7 + 248), 0);
    IoClearActivityIdThread(v111);
    v110 = a3;
  }
  if ( *(_BYTE *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
LABEL_330:
  if ( !v50 && *(_QWORD *)(((unsigned __int64)&v120 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) && !v110 )
    NtfsTrimUsnJournal((__int64)Context1, *(_QWORD *)(a2 + 40), 0, 0LL);
}
