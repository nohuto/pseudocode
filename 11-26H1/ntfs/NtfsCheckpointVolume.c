/*
 * XREFs of NtfsCheckpointVolume @ 0x1401C23B0
 * Callers:
 *     NtfsPurgeLogFile @ 0x14003B624 (NtfsPurgeLogFile.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1400DFD9C (NtfsCleanLogFileMetadata.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1401C1BC0 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1401C1FF0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x14022D97C (NtfsCheckpointVolumeForShutdown.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x14001E550 (NtfsAcquireResourceShared.c)
 *     NtfsFreeAttributeEntry @ 0x140020250 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x140020540 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1400213E0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsCalculateNamedBytes @ 0x140023CF0 (NtfsCalculateNamedBytes.c)
 *     NtfsQueryLogFileUsage @ 0x14002B390 (NtfsQueryLogFileUsage.c)
 *     NtfsIsVcbAvailableForThisRequest @ 0x140037A74 (NtfsIsVcbAvailableForThisRequest.c)
 *     InitializeNewTable @ 0x14003CC20 (InitializeNewTable.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateK0phh_EtwWriteTransfer @ 0x14004A8FC (McTemplateK0phh_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     LookupLcns @ 0x14014C250 (LookupLcns.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsFreeRestartTable @ 0x140177C80 (NtfsFreeRestartTable.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     LfsQueryLastLsn @ 0x140182F60 (LfsQueryLastLsn.c)
 *     LfsWrite @ 0x1401B8BC0 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1401BA498 (LfsWriteRestartArea.c)
 *     NtfsFlushLsnStreams @ 0x1401BC36C (NtfsFlushLsnStreams.c)
 *     NtfsGetFirstRestartTable @ 0x1401BD1A0 (NtfsGetFirstRestartTable.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireAllFiles @ 0x1401C172C (NtfsAcquireAllFiles.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1401CF8B8 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetNextRestartTable @ 0x1401CFB40 (NtfsGetNextRestartTable.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1401CFB80 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsTrimUsnJournal @ 0x1401D00D4 (NtfsTrimUsnJournal.c)
 *     LfsResetUndoTotal @ 0x140203F20 (LfsResetUndoTotal.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14020D260 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsReleaseAllFiles @ 0x1402240FC (NtfsReleaseAllFiles.c)
 *     LfsSetDurableLsn @ 0x140224DDC (LfsSetDurableLsn.c)
 *     LfsQueryLogFileInformation @ 0x140227EAC (LfsQueryLogFileInformation.c)
 *     NtfsFlushDiskCache @ 0x1402280D0 (NtfsFlushDiskCache.c)
 *     NtfsUpdateOatVersion @ 0x14022CCEC (NtfsUpdateOatVersion.c)
 *     NtfsInitializeRestartTable @ 0x14022CDF0 (NtfsInitializeRestartTable.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x1402588E0 (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     LfsGetActiveLsnRange @ 0x14026AFC0 (LfsGetActiveLsnRange.c)
 *     NtfsLockUnlockSystemFilePages @ 0x140291EE4 (NtfsLockUnlockSystemFilePages.c)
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
  char v7; // bl
  __int64 v11; // rcx
  PVOID QuadPart; // rdi
  char v13; // r12
  int v14; // esi
  int v15; // esi
  NTSTATUS v16; // ebx
  __int64 v17; // rax
  signed __int64 v18; // rax
  __int64 v19; // r9
  _OWORD *v20; // rax
  _BYTE *v21; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v23; // r9
  __int64 v24; // rcx
  const EVENT_DESCRIPTOR *v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  struct _ERESOURCE *v29; // rcx
  int v30; // r9d
  __int64 LastLsn; // rbx
  int v32; // r9d
  char v33; // si
  _DWORD *i; // rsi
  _QWORD *v35; // rcx
  unsigned int v36; // esi
  __int64 v37; // r12
  __int64 v38; // rdx
  _QWORD *v39; // rax
  _DWORD *j; // rax
  __int64 v41; // rcx
  unsigned __int16 *v42; // rax
  char v43; // si
  __int64 v44; // rcx
  __int64 v45; // rcx
  int v46; // r9d
  char v47; // di
  __int64 v48; // rbx
  unsigned __int16 *v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rcx
  LARGE_INTEGER v52; // rdx
  ULONG v53; // esi
  int v54; // r9d
  char v55; // di
  __int64 v56; // rcx
  _DWORD *FirstRestartTable; // rax
  unsigned __int16 *v58; // r10
  _DWORD *v59; // rsi
  _DWORD *v60; // r11
  unsigned __int16 *v61; // r8
  __int64 v62; // rdx
  char *v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rax
  unsigned int v66; // r9d
  __int64 v67; // r8
  _QWORD *v68; // rax
  unsigned int v69; // eax
  __int16 v70; // si
  bool v71; // al
  __int64 v72; // rbx
  __int64 v73; // rax
  unsigned int v74; // r12d
  _DWORD *k; // rsi
  _DWORD *v76; // r10
  __int64 *v77; // r11
  char v78; // al
  __int64 v79; // rax
  LARGE_INTEGER v80; // r9
  LARGE_INTEGER v81; // r10
  __int64 *v82; // rsi
  __int64 *v83; // rdx
  unsigned int v84; // esi
  unsigned __int16 *v85; // rdx
  __int64 v86; // rcx
  char *v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // r8
  __int64 v90; // rax
  char v91; // r12
  char v92; // bl
  __int64 v93; // rdi
  __int64 v94; // rcx
  void *v95; // rdx
  __int64 v96; // rbx
  int v97; // r9d
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-438h]
  char v99; // [rsp+71h] [rbp-3E7h] BYREF
  char v100; // [rsp+72h] [rbp-3E6h]
  char v101; // [rsp+73h] [rbp-3E5h]
  char v102; // [rsp+74h] [rbp-3E4h]
  char v103; // [rsp+75h] [rbp-3E3h]
  char v104; // [rsp+76h] [rbp-3E2h]
  unsigned int RestartTableIndex; // [rsp+78h] [rbp-3E0h] BYREF
  char v106; // [rsp+7Ch] [rbp-3DCh]
  int v107; // [rsp+80h] [rbp-3D8h]
  int v108; // [rsp+84h] [rbp-3D4h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-3D0h] BYREF
  int v110; // [rsp+90h] [rbp-3C8h] BYREF
  char v111; // [rsp+94h] [rbp-3C4h]
  int v112; // [rsp+98h] [rbp-3C0h]
  unsigned int v113; // [rsp+9Ch] [rbp-3BCh]
  KPRIORITY Priority; // [rsp+A0h] [rbp-3B8h]
  PVOID PoolWithTag; // [rsp+A8h] [rbp-3B0h]
  __int64 v116; // [rsp+B0h] [rbp-3A8h] BYREF
  PVOID P; // [rsp+B8h] [rbp-3A0h]
  __int64 v118; // [rsp+C0h] [rbp-398h]
  __int64 v119; // [rsp+C8h] [rbp-390h]
  __int64 v120; // [rsp+D0h] [rbp-388h]
  _DWORD *v121; // [rsp+D8h] [rbp-380h]
  __int64 v122; // [rsp+E0h] [rbp-378h]
  __int64 v123; // [rsp+E8h] [rbp-370h]
  __int64 v124; // [rsp+F0h] [rbp-368h]
  __int64 v125; // [rsp+F8h] [rbp-360h]
  __int64 v126[2]; // [rsp+100h] [rbp-358h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+110h] [rbp-348h] BYREF
  __int64 v128; // [rsp+120h] [rbp-338h]
  PVOID v129; // [rsp+128h] [rbp-330h]
  PVOID v130; // [rsp+130h] [rbp-328h]
  _QWORD v131[28]; // [rsp+140h] [rbp-318h] BYREF
  _BYTE Resource[248]; // [rsp+220h] [rbp-238h] BYREF
  __int128 Context2; // [rsp+318h] [rbp-140h] BYREF
  PVOID Object[2]; // [rsp+328h] [rbp-130h]
  __int128 v135; // [rsp+338h] [rbp-120h] BYREF
  __int64 v136; // [rsp+348h] [rbp-110h] BYREF
  _QWORD v137[14]; // [rsp+350h] [rbp-108h] BYREF
  _QWORD v138[10]; // [rsp+3C0h] [rbp-98h] BYREF

  v7 = a4;
  v126[1] = (__int64)Context1;
  v123 = a2;
  memset(v137, 0, sizeof(v137));
  memset(Resource, 0, sizeof(Resource));
  memset(v131, 0, sizeof(v131));
  v116 = 0LL;
  P = 0LL;
  FileOffset.QuadPart = 0LL;
  v124 = 0LL;
  PoolWithTag = 0LL;
  QuadPart = (PVOID)NtfsLarge0.QuadPart;
  Priority = 16;
  v119 = 0LL;
  v108 = 0;
  v122 = 0LL;
  v101 = 0;
  v99 = 0;
  v102 = 0;
  v103 = 0;
  v100 = 0;
  v104 = 0;
  v13 = 0;
  LOWORD(RestartTableIndex) = 0;
  v110 = 0;
  v125 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( !v7 && (Context1[4] & 0x200LL) != 0 )
  {
    v120 = MEMORY[0xFFFFF78000000320];
    if ( (dword_140099DE8 & 1) == 0
      || (v11 = (unsigned int)dword_1400995B0, (unsigned int)dword_1400995B0 * v120 > 300000000) )
    {
      if ( (*(_DWORD *)(a2 + 24) & 0x1000) == 0 )
        NtfsLockUnlockSystemFilePages(Context1, a2, 0LL);
      if ( *(_BYTE *)(a2 + 8417) )
        NtfsFspCloseInternal(0LL, a2, 0, 0, 0);
    }
    v7 = a4;
  }
  if ( a3 )
  {
LABEL_39:
    v113 = 0;
    if ( !v7 && (Context1[4] & 0x200LL) != 0 )
    {
      if ( NtfsLWWaitLogThreshold )
      {
        NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), &RestartTableIndex);
        v104 = 1;
        v111 = 1;
        v13 = RestartTableIndex;
        if ( (unsigned __int16)RestartTableIndex >= (unsigned int)NtfsLWWaitLogThreshold )
        {
          NtfsFlushLsnStreamsOnLogTooFull(Context1, a2, (unsigned __int16)RestartTableIndex);
          if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
            goto LABEL_158;
        }
      }
    }
    if ( a3 )
    {
      if ( v7 )
      {
        v108 = 1;
        v112 = 1;
        if ( (a6 & 4) != 0 )
        {
          v11 = 3LL;
          v112 = 3;
          if ( (a6 & 8) != 0 )
            v11 = 11LL;
          v108 = v11;
          v112 = v11;
          if ( (dword_1400998B8 & 0x1000) != 0 )
          {
            v11 = (unsigned int)v11 | 4;
            v108 = v11;
            v112 = v11;
          }
        }
      }
    }
    v120 = MEMORY[0xFFFFF78000000320];
    if ( (!Context1 || (Context1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000000LL) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v11, &logsup_c2018, a2);
    }
    if ( Context1 && (v20 = (_OWORD *)*((_QWORD *)Context1 + 15)) != 0LL )
    {
      *(_OWORD *)&Resource[232] = *v20;
      *(_QWORD *)&Resource[224] = &Resource[232];
      v21 = &Resource[232];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v11);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&Resource[232] = *ActivityIdThread;
        *(_QWORD *)&Resource[224] = &Resource[232];
        v21 = &Resource[232];
      }
      else
      {
        *(_QWORD *)&Resource[224] = 0LL;
        v21 = 0LL;
      }
    }
    v125 = IoSetActivityIdThread(v21);
    LOBYTE(v24) = BYTE2(Microsoft_Windows_NtfsEnableBits);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 || (Microsoft_Windows_NtfsEnableBits & 0x1000000) != 0 )
    {
      if ( !v104 )
      {
        NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), &RestartTableIndex);
        v13 = RestartTableIndex;
      }
      if ( a4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x1000000) != 0 )
        {
          v25 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
LABEL_70:
          McTemplateK0phh_EtwWriteTransfer(
            v24,
            v25,
            *(const GUID **)&Resource[224],
            v23,
            *((_WORD *)Context1 + 196),
            v13);
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
      {
        v25 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
        goto LABEL_70;
      }
    }
    v26 = *(_QWORD *)(a2 + 40);
    if ( v26 )
    {
      NtfsAcquireResourceShared(v24, v26, 1u);
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
      v27 = *(_QWORD *)(a2 + 1976);
      if ( v27 == a2 + 1976 )
        v122 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
      else
        v122 = *(_QWORD *)(*(_QWORD *)(v27 - 24) + 288LL);
      v128 = v122;
      ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
      v28 = *(_QWORD *)(a2 + 40);
      if ( *(_WORD *)v28 == 1794 )
        v29 = (struct _ERESOURCE *)(*(_QWORD *)(v28 + 104) + 64LL);
      else
        v29 = *(struct _ERESOURCE **)(v28 + 8);
      ExReleaseResourceLite(v29);
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
    if ( (a6 & 1) != 0 )
    {
      v126[0] = 0LL;
      RestartTableIndex = 0;
      Context2 = 0LL;
      *(_OWORD *)Object = 0LL;
      v135 = 0LL;
      v136 = 0LL;
      IoStatus.Pointer = &Context2;
      IoStatus.Information = 56LL;
      RestartTableIndex = NtfsAllocateRestartTableIndex((__int64)Context1, a2 + 1064);
      v126[0] = 0LL;
      LfsGetActiveLsnRange(*(_QWORD *)(a2 + 232), (char *)&v135 + 8, &v136);
      LfsWrite(
        *(_QWORD *)(a2 + 232),
        1,
        (int)&IoStatus,
        v30,
        (__int64)&RestartTableIndex,
        v126[0],
        v126[0],
        0,
        a6 & 3,
        0LL,
        (__int64)v126);
      NtfsFreeRestartTableIndex((__int64)Context1, a2 + 1064, RestartTableIndex);
      NtfsCommitCurrentTransaction((__int64)Context1);
    }
    LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
    v137[1] = LastLsn;
    v118 = LastLsn;
    v116 = LastLsn;
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    if ( a4 )
    {
      v32 = *(_DWORD *)(a2 + 4864) + 1;
      *(_DWORD *)(a2 + 4864) = v32;
      if ( (!Context1 || (Context1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000000LL) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(0LL, (__int64)&logsup_c2230, a2, v32);
      }
      if ( a5 )
      {
        NtfsAcquireAllFiles((__int64)Context1, a2, 7);
        v102 = 1;
      }
      else
      {
        v33 = 0;
        NtfsAcquireSharedVcb((__int64)Context1, a2, 1);
        v100 = 1;
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
        *(_BYTE *)(a2 + 1281) = 1;
        if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
        {
          KeClearEvent((PRKEVENT)(a2 + 1400));
          v33 = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
        if ( v33 )
          KeWaitForSingleObject((PVOID)(a2 + 1400), Executive, 0, 0, 0LL);
      }
      if ( NtfsIsVcbAvailableForThisRequest((__int64)Context1, a2) )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
        v99 = 1;
        LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 1LL, 4294959104LL);
        if ( a5 )
        {
          NtfsFlushVolume(Context1, a2, 1u);
          for ( i = NtfsGetFirstRestartTable(a2 + 832); i; i = (_DWORD *)NtfsGetNextRestartTable(a2 + 832, i) )
            NtfsFreeAttributeEntry((__int64)Context1, a2, (__int64)i);
        }
        else
        {
          NtfsFlushLsnStreams((__int64)Context1, a2, 1u, 0, &v99);
        }
        *(_DWORD *)(a2 + 572) |= 4u;
        while ( 1 )
        {
          v35 = *(_QWORD **)(a2 + 4928);
          if ( v35 == (_QWORD *)(a2 + 4928) )
            break;
          v38 = *v35;
          v39 = (_QWORD *)v35[1];
          if ( *(_QWORD **)(*v35 + 8LL) != v35 || (_QWORD *)*v39 != v35 )
            __fastfail(3u);
          *v39 = v38;
          *(_QWORD *)(v38 + 8) = v39;
          ExFreePoolWithTag(v35, 0);
        }
        v36 = 1;
        if ( *(_DWORD *)(a2 + 4892) > 1u )
          v36 = *(_DWORD *)(a2 + 4892);
        InitializeNewTable(0x28u, 8u, v36 >= 2, (__int64)v131);
        v120 = v131[26];
        v124 = v131[26];
        if ( v36 < 2 )
          InitializeNewTable(0x28u, 5u, 0, (__int64)v131);
        else
          InitializeNewTable(0x30u, 5u, 1, (__int64)v131);
        v37 = v131[26];
        PoolWithTag = (PVOID)v131[26];
        ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
        *(_QWORD *)(a2 + 1040) = v120;
        v124 = 0LL;
        if ( v36 != *(_DWORD *)(a2 + 4892) )
          NtfsUpdateOatVersion(a2, v36);
        NtfsCommitCurrentTransaction((__int64)Context1);
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
        ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
        *(_QWORD *)(a2 + 1272) = v37;
        PoolWithTag = 0LL;
        ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
        ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
        v137[1] = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
LABEL_241:
        if ( QuadPart )
        {
          if ( (__int64)QuadPart < LastLsn )
            LastLsn = (__int64)QuadPart;
          v118 = LastLsn;
        }
        v137[0] = *(unsigned int *)(a2 + 4892);
        v137[9] = *(_QWORD *)(a2 + 1320);
        v137[10] = *(unsigned int *)(a2 + 356);
        v137[11] = *(_QWORD *)(a2 + 1944);
        v137[12] = *(_QWORD *)(a2 + 1952);
        v119 = *(_QWORD *)(a2 + 40);
        if ( v119 )
        {
          v90 = v122;
          *(_QWORD *)(a2 + 1936) = v122;
          v137[8] = v90;
        }
        *(_QWORD *)(a2 + 824) = LastLsn;
        *(_QWORD *)(a2 + 1056) = LastLsn;
        v137[13] = LastLsn;
        LfsWriteRestartArea(*(_QWORD *)(a2 + 232), 0x70u, (__int64)v137, v108, (unsigned __int64 *)(a2 + 824));
        if ( (Context1[4] & 0x200LL) != 0 )
          _InterlockedExchange64((volatile __int64 *)(a2 + 7392), qword_140099C90);
        v91 = a4;
        if ( a4 )
        {
          *(_DWORD *)(a2 + 4856) = *(_DWORD *)(a2 + 4852);
          *(_DWORD *)(a2 + 4860) = 0;
          *(_QWORD *)(a2 + 1336) = 0LL;
          *(_QWORD *)(a2 + 1056) = *(_QWORD *)(a2 + 824);
          LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
          *(_DWORD *)(a2 + 5360) = 32;
        }
        *(_QWORD *)(a2 + 1304) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
        v43 = 0;
        v47 = v99;
LABEL_254:
        if ( v101 )
          NtfsFreeRestartTable((PERESOURCE)Resource);
        if ( v47 )
          ExReleaseResourceLite((PERESOURCE)(a2 + 832));
        if ( v43 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
          ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
        }
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
        if ( Context1[7] )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
          NtfsFreeRestartTableIndex((__int64)Context1, a2 + 1064, Context1[7]);
          ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
          Context1[7] = 0;
        }
        if ( v102 )
          NtfsReleaseAllFiles(Context1, a2, 6LL);
        v92 = v100;
        if ( v100 )
        {
          if ( v91 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
            *(_BYTE *)(a2 + 1281) = 0;
            ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
          }
          NtfsReleaseVcb((__int64)Context1, a2);
          v92 = 0;
          v100 = 0;
        }
        v93 = v119;
        v94 = 0LL;
        if ( !a3 && (!v119 || v91) )
        {
          NtfsReleaseCheckpointSynchronization(0LL, a2, 19);
          v94 = 0LL;
        }
        if ( v103 )
          KeSetPriorityThread(KeGetCurrentThread(), Priority);
        if ( v91 )
        {
          if ( (Microsoft_Windows_NtfsEnableBits & 0x1000000) == 0 )
            goto LABEL_284;
          v95 = &NTFS_CLEAN_CHECKPOINT_COMPLETE;
        }
        else
        {
          if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) == 0 )
            goto LABEL_284;
          v95 = &NTFS_PERIODIC_CHECKPOINT_COMPLETE;
        }
        LODWORD(Timeout) = v110;
        McTemplateK0pq_EtwWriteTransfer(v94, (__int64)v95, *(__int64 *)&Resource[224], v19, (__int64)Timeout);
LABEL_284:
        IoClearActivityIdThread(v125);
        if ( a3 )
          goto LABEL_289;
        if ( !v92 )
        {
          v92 = NtfsAcquireSharedVcb((__int64)Context1, a2, 0);
          v100 = v92;
        }
        if ( v92 && (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
        {
LABEL_289:
          v96 = IoSetActivityIdThread(*(_QWORD *)&Resource[224]);
          NtfsFreeRecentlyDeallocated(Context1, a2, &v116, 0LL);
          IoClearActivityIdThread(v96);
          v92 = v100;
        }
        if ( v92 )
        {
          NtfsReleaseVcb((__int64)Context1, a2);
          v100 = 0;
        }
        if ( !v91 && v93 && !a3 )
          NtfsTrimUsnJournal((int)Context1);
        return;
      }
      v43 = 0;
      v47 = v99;
      goto LABEL_253;
    }
    Context2 = 0LL;
    *(_OWORD *)Object = 0LL;
    v135 = 0LL;
    v121 = 0LL;
    v107 = 0;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
    for ( j = NtfsGetFirstRestartTable(a2 + 1064); j; j = (_DWORD *)NtfsGetNextRestartTable(a2 + 1064, j) )
    {
      v41 = *((_QWORD *)j + 1);
      if ( v41 )
      {
        if ( v41 < LastLsn )
          LastLsn = *((_QWORD *)j + 1);
        v118 = LastLsn;
      }
    }
    if ( *(_DWORD *)(a2 + 1296) )
    {
      if ( *(_QWORD *)(a2 + 1288) < LastLsn )
        LastLsn = *(_QWORD *)(a2 + 1288);
      v118 = LastLsn;
    }
    v116 = LastLsn;
    v42 = *(unsigned __int16 **)(a2 + 1272);
    if ( v42[2] )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *v42 * (unsigned int)v42[1] + 24, 0x4C46744Eu);
      memmove(
        PoolWithTag,
        *(const void **)(a2 + 1272),
        **(unsigned __int16 **)(a2 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL) + 24);
      HIDWORD(v137[7]) = **(unsigned __int16 **)(a2 + 1272) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL) + 24;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    v43 = 0;
    NtfsInitializeRestartTable(
      (*(_DWORD *)(a2 + 4892) != 0 ? 40 : 44) + 8 * *(_DWORD *)(a2 + 404) - 8,
      *(_DWORD *)(a2 + 5360),
      *(_DWORD *)(a2 + 4892) >= 2u,
      0,
      (PERESOURCE)Resource);
    ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
    v101 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v99 = 1;
    if ( *(_DWORD *)(a2 + 4892) < 2u )
      v113 = NtfsCalculateNamedBytes(v44, a2);
    Object[0] = 0LL;
    *(_QWORD *)&v135 = 0LL;
    Context2 = (unsigned __int64)Resource;
    Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
    *((_QWORD *)&v135 + 1) = &v110;
    CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, &Context2);
    QuadPart = Object[1];
    v129 = Object[1];
    if ( (_BYTE)v135 )
    {
      v97 = *(_DWORD *)(a2 + 4876) + 1;
      *(_DWORD *)(a2 + 4876) = v97;
      if ( (!Context1 || (Context1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000000LL) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(v45, (__int64)&logsup_c2672, a2, v97);
      }
      if ( Object[0] )
      {
        ObfDereferenceObject(Object[0]);
        Object[0] = 0LL;
      }
      Context1[98] = 1;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000188, 0x160A82u);
      NtfsRaiseStatusInternal((__int64)Context1, 3221225864LL, 0LL, 0LL, 1444482LL);
    }
    v46 = *(_DWORD *)(a2 + 4868) + 1;
    *(_DWORD *)(a2 + 4868) = v46;
    if ( (!Context1 || (Context1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000000LL) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v45, (__int64)&logsup_c2696, a2, v46);
    }
    *(_DWORD *)(a2 + 5360) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
    if ( QuadPart != *(PVOID *)(a2 + 1328) )
    {
      if ( Object[0] )
        ObfDereferenceObject(Object[0]);
      if ( QuadPart != (PVOID)0x7FFFFFFFFFFFFFFFLL )
        *(_QWORD *)(a2 + 1328) = QuadPart;
      if ( QuadPart )
      {
        if ( (__int64)QuadPart < *(_QWORD *)(a2 + 1056) )
          QuadPart = *(PVOID *)(a2 + 1056);
        v129 = QuadPart;
      }
      FirstRestartTable = NtfsGetFirstRestartTable((__int64)Resource);
      v59 = FirstRestartTable;
      v121 = FirstRestartTable;
      v60 = FirstRestartTable;
      while ( FirstRestartTable )
      {
        if ( v60[2] )
        {
          v61 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v61[3] & 1) != 0 )
            v62 = (unsigned int)*v61 * (FirstRestartTable[1] - 1) + 24LL;
          else
            v62 = (unsigned int)FirstRestartTable[1];
          v63 = (char *)v61 + v62;
          v63[12] = 1;
          v59[1] = *(_DWORD *)(*((_QWORD *)v63 + 4) + 16LL);
          v64 = *(_QWORD *)(*((_QWORD *)v63 + 4) + 24LL);
          if ( v64 == *(_QWORD *)(a2 + 40) )
          {
            v65 = *(_QWORD *)(a2 + 1952);
            if ( *(_DWORD *)(a2 + 4892) )
              *((_QWORD *)v59 + 2) += v65;
            else
              *(_QWORD *)(v59 + 5) += v65;
          }
          v66 = (unsigned int)(v60[2] + *(_DWORD *)(a2 + 480)) >> *(_DWORD *)(a2 + 488);
          v59[3] = v66;
          if ( *(_DWORD *)(a2 + 4892) )
          {
            if ( *((_QWORD *)v59 + 3) < (__int64)QuadPart )
              *((_QWORD *)v59 + 3) = QuadPart;
            v67 = *((__int64 *)v59 + 2) >> *(_DWORD *)(a2 + 488);
            *((_QWORD *)v59 + 2) = v67;
            v68 = v59 + 8;
          }
          else
          {
            v59[4] = 0;
            if ( *(_QWORD *)(v59 + 7) < (__int64)QuadPart )
              *(_QWORD *)(v59 + 7) = QuadPart;
            v67 = *(__int64 *)(v59 + 5) >> *(_DWORD *)(a2 + 488);
            *(_QWORD *)(v59 + 5) = v67;
            v68 = v59 + 9;
          }
          LookupLcns((__int64)Context1, v64, v67, v66, 0, v68);
        }
        else
        {
          v69 = (_DWORD)v59 - (_DWORD)v58;
          if ( (v58[3] & 1) != 0 )
            v69 = (v69 - 24) / *v58 + 1;
          NtfsFreeRestartTableIndex((__int64)Context1, (__int64)Resource, v69);
        }
        FirstRestartTable = (_DWORD *)NtfsGetNextRestartTable(Resource, v59);
        v59 = FirstRestartTable;
        v60 = FirstRestartTable;
        v121 = FirstRestartTable;
        v58 = *(unsigned __int16 **)&Resource[208];
      }
      if ( (*(_DWORD *)(a2 + 572) & 0x20) != 0 && v137[1] == *(_QWORD *)(a2 + 1304) && !v58[2] )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
        v70 = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL);
        ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
        v71 = v70 == 0;
      }
      else
      {
        v71 = 0;
      }
      if ( !v71 )
      {
        *(_DWORD *)(a2 + 572) &= ~0x20u;
        v74 = v113;
        if ( v113 )
        {
          v74 = v113 + 4;
          v113 = v74;
          P = ExAllocatePoolWithTag((POOL_TYPE)528, v74, 0x4C46744Eu);
          memset(P, 0, v74);
          FileOffset.QuadPart = (LONGLONG)P;
          v130 = P;
        }
        for ( k = NtfsGetFirstRestartTable(a2 + 832); k; k = (_DWORD *)NtfsGetNextRestartTable(a2 + 832, k) )
        {
          v78 = (char)v77;
          v106 = (char)v77;
          if ( *((_BYTE *)k + 12) == (_BYTE)v77 && *(__int64 **)(*((_QWORD *)k + 4) + 24LL) == v77 )
          {
            NtfsFreeAttributeEntry((__int64)Context1, a2, (__int64)k);
            v78 = 1;
            v106 = 1;
            LOWORD(v77) = 0;
          }
          if ( *(_DWORD *)(a2 + 4892) < 2u && !v78 )
          {
            v79 = *((_QWORD *)k + 4);
            if ( *(_WORD *)(v79 + 32) != (_WORD)v77 )
            {
              v80 = FileOffset;
              *(_WORD *)FileOffset.QuadPart = *(_WORD *)(v79 + 16);
              *(_WORD *)(v80.QuadPart + 2) = *(_WORD *)(*((_QWORD *)k + 4) + 32LL);
              memmove(
                (void *)(v80.QuadPart + 4),
                *(const void **)(*((_QWORD *)k + 4) + 40LL),
                *(unsigned __int16 *)(*((_QWORD *)k + 4) + 32LL));
              v81 = FileOffset;
              *(_WORD *)(FileOffset.QuadPart
                       + 2 * ((unsigned __int64)*(unsigned __int16 *)(FileOffset.QuadPart + 2) >> 1)
                       + 4) = 0;
              FileOffset.QuadPart = *(unsigned __int16 *)(v81.QuadPart + 2) + v81.QuadPart + 6;
              v130 = (PVOID)FileOffset.QuadPart;
            }
          }
        }
        v82 = (__int64 *)P;
        if ( P )
          *v76 = 0;
        if ( *(_DWORD *)(a2 + 4892) >= 2u )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 832));
          v99 = 0;
          v84 = 0;
        }
        else
        {
          v83 = *(__int64 **)(*(_QWORD *)(a2 + 4920) + 208LL);
          if ( *((_WORD *)v83 + 2) != (_WORD)v77 )
          {
            v137[2] = NtfsWriteLog(
                        (__int64)Context1,
                        *(_QWORD *)(a2 + 48),
                        0LL,
                        29,
                        v83,
                        *(unsigned __int16 *)v83 * (unsigned int)*((unsigned __int16 *)v83 + 1) + 24,
                        (int)v77,
                        v77,
                        (int)v77,
                        (__int64)v77,
                        (__int16)v77,
                        (__int16)v77,
                        (int)v77).QuadPart;
            LODWORD(v137[6]) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL)
                             * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 2LL)
                             + 24;
            v107 = 1;
          }
          ExReleaseResourceLite((PERESOURCE)(a2 + 832));
          v99 = 0;
          if ( v74 )
          {
            v137[3] = NtfsWriteLog((__int64)Context1, *(_QWORD *)(a2 + 48), 0LL, 30, v82, v74, 0, 0LL, 0, 0LL, 0, 0, 0).QuadPart;
            HIDWORD(v137[6]) = v74;
            v84 = 1;
            v107 = 1;
          }
          else
          {
            v84 = v107;
          }
        }
        if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
        {
          v137[4] = NtfsWriteLog(
                      (__int64)Context1,
                      *(_QWORD *)(a2 + 48),
                      0LL,
                      31,
                      *(__int64 **)&Resource[208],
                      (unsigned __int16)**(_WORD **)&Resource[208]
                    * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                    + 24,
                      0,
                      0LL,
                      0,
                      0LL,
                      0,
                      0,
                      0).QuadPart;
          LODWORD(v137[7]) = (unsigned __int16)**(_WORD **)&Resource[208]
                           * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                           + 24;
          v84 = 1;
          v107 = 1;
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
        *(_DWORD *)(a2 + 572) &= ~4u;
        if ( PoolWithTag )
        {
          v137[5] = NtfsWriteLog(
                      (__int64)Context1,
                      *(_QWORD *)(a2 + 48),
                      0LL,
                      32,
                      (__int64 *)PoolWithTag,
                      SHIDWORD(v137[7]),
                      0,
                      0LL,
                      0,
                      0LL,
                      0,
                      0,
                      0).QuadPart;
          v84 = 1;
          v107 = 1;
        }
        v85 = *(unsigned __int16 **)(a2 + 1272);
        if ( v85[2] <= v84 )
        {
          v86 = Context1[7];
          if ( (_DWORD)v86 )
          {
            if ( (v85[3] & 1) != 0 )
              v86 = (unsigned int)*v85 * ((_DWORD)v86 - 1) + 24LL;
            v87 = (char *)v85 + v86;
            v88 = (unsigned int)(*((_DWORD *)v87 + 8) + 2);
            v89 = (unsigned int)(*((_DWORD *)v87 + 9) + 8304);
          }
          else
          {
            v88 = 2LL;
            v89 = 8304LL;
          }
          LfsResetUndoTotal(*(_QWORD *)(a2 + 232), v88, v89);
          if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
            *(_DWORD *)(a2 + 572) |= 0x20u;
        }
        ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
        ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
        goto LABEL_241;
      }
      if ( v137[1] == v116 )
      {
        memset(v138, 0, sizeof(v138));
        v108 = 80;
        LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), v138, &v108);
        v72 = v138[5];
        if ( v138[6] < v138[5]
          && (*(_DWORD *)(a2 + 4) & 0x20) == 0
          && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 216)) >= 0 )
        {
          LfsSetDurableLsn(*(_QWORD *)(a2 + 232), v72);
          ++v116;
        }
      }
      v73 = *(_QWORD *)(a2 + 1040);
      if ( !*(_WORD *)(v73 + 4) && *(_WORD *)(v73 + 2) > 0x10u )
      {
        InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4892) >= 2u, (__int64)v131);
        ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
        *(_QWORD *)(a2 + 1040) = v131[26];
        if ( *(_QWORD *)(a2 + 4920) != a2 + 832 )
        {
          InitializeNewTable(0x2Cu, 8u, 0, (__int64)v131);
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4920) + 208LL), 0);
          *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) = v131[26];
        }
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 832));
      v47 = 0;
      v99 = 0;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
      v43 = 1;
      if ( !*(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
      {
        LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
        if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 2LL) > 0xAu )
        {
          InitializeNewTable(*(_DWORD *)(a2 + 4892) < 2u ? 40 : 48, 5u, *(_DWORD *)(a2 + 4892) >= 2u, (__int64)v131);
          ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
          *(_QWORD *)(a2 + 1272) = v131[26];
        }
      }
LABEL_253:
      v91 = a4;
      goto LABEL_254;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
    v47 = 0;
    v99 = 0;
    if ( !Object[0] )
      goto LABEL_253;
    IoStatus = 0LL;
    FileOffset.QuadPart = 0LL;
    v48 = *((_QWORD *)Object[0] + 3);
    v49 = *(unsigned __int16 **)(Context2 + 208);
    if ( (v49[3] & 1) != 0 )
      v50 = (unsigned int)*v49 * (DWORD2(Context2) - 1) + 24LL;
    else
      v50 = DWORD2(Context2);
    v51 = (__int64)v49 + v50;
    v121 = (_DWORD *)v51;
    if ( *(_DWORD *)(a2 + 4892) )
      v52 = *(LARGE_INTEGER *)(v51 + 16);
    else
      v52 = *(LARGE_INTEGER *)(v51 + 20);
    FileOffset = v52;
    v53 = *(_DWORD *)(v51 + 8);
    if ( v48 == *(_QWORD *)(a2 + 40) )
    {
      v51 = v52.QuadPart + *(_QWORD *)(a2 + 1952);
      FileOffset.QuadPart = v51;
    }
    v54 = *(_DWORD *)(a2 + 4888) + 1;
    *(_DWORD *)(a2 + 4888) = v54;
    if ( (!Context1 || (Context1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000000LL) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v51, (__int64)&logsup_c2781, a2, v54);
    }
    LOBYTE(v52.LowPart) = 1;
    v55 = ((__int64 (__fastcall *)(_QWORD, _QWORD))NtfsAcquireScbForLazyWrite)(v48, (LARGE_INTEGER)v52.QuadPart);
    if ( (!Context1 || (Context1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000000LL) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(
        *(_QWORD *)(v48 + 184),
        &logsup_c2790,
        a2,
        *(_QWORD *)(*(_QWORD *)(v48 + 184) + 8LL) & 0xFFFFFFFFFFFFLL);
    }
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v48 + 288) + 16LL), &FileOffset, v53, &IoStatus);
    if ( (!Context1 || (Context1[4] & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000000LL) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v56, &logsup_c2799, a2, Object[0]);
    }
    if ( v55 )
      NtfsReleaseScbFromLazyWrite(v48);
    ObfDereferenceObject(Object[0]);
LABEL_158:
    v43 = 0;
    v47 = v99;
    goto LABEL_253;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  v14 = *(_DWORD *)(a2 + 572);
  if ( (v14 & 0x12) == 0 )
  {
LABEL_20:
    if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
    {
      v7 = a4;
      if ( (a6 & 0xC) != 0 || !a4 || a7 == *(_QWORD *)(a2 + 824) || (v14 & 0x24) == 0 )
      {
        if ( (Context1[4] & 0x200LL) == 0 )
          goto LABEL_33;
        v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7392), 0LL);
        if ( !v18 )
        {
          if ( (Context1[4] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000000LL) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer(MEMORY[0xFFFFF78000000320], &logsup_c1913, a2);
          }
          goto LABEL_33;
        }
        if ( (Context1[4] & 0x400LL) != 0 && v18 <= MEMORY[0xFFFFF78000000320] )
        {
LABEL_33:
          *(_DWORD *)(a2 + 572) |= 0x12u;
          *(_QWORD *)(a2 + 1424) = KeGetCurrentThread();
          KeClearEvent((PRKEVENT)(a2 + 632));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
          if ( a4 )
          {
            Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
            v13 = RestartTableIndex;
            if ( Priority != 16 )
              v103 = 1;
          }
          else
          {
            v13 = RestartTableIndex;
          }
          goto LABEL_39;
        }
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    return;
  }
  while ( 1 )
  {
    v15 = v14 & 2;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    if ( !v7 )
      break;
    v16 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v16 < 0xFFFFFFED
        && v16 != -1073741802
        && (unsigned int)(v16 + 2147483643) > 1
        && v16 != -1073741807
        && v16 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context1, v16, 0x160726u);
      }
      NtfsRaiseStatusInternal((__int64)Context1, (unsigned int)v16, 0LL, 0LL, 1443622LL);
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    if ( v15 )
    {
      v17 = a7;
      if ( (*(_BYTE *)(a2 + 572) & 4) != 0 )
        v17 = 0LL;
      a7 = v17;
    }
    v14 = *(_DWORD *)(a2 + 572);
    v7 = a4;
    if ( (v14 & 0x12) == 0 )
      goto LABEL_20;
  }
}
