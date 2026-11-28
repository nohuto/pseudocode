/*
 * XREFs of NtfsFlushVolume @ 0x1C00DF320
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C0037338 (NtfsVolumeDasdIo.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003850C (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0039514 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonPnp @ 0x1C0125D20 (NtfsCommonPnp.c)
 *     NtfsDeleteUsnJournal @ 0x1C012D3C8 (NtfsDeleteUsnJournal.c)
 *     NtfsCreateUsnJournal @ 0x1C0179024 (NtfsCreateUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017DB98 (NtfsLockVolumeInternal.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01A766C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x1C00026B0 (NtfsRestoreScbSnapshots.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00054D0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0014504 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001B0FC (NtfsCleanupTransaction.c)
 *     NtfsPurgeCacheSection @ 0x1C00207B8 (NtfsPurgeCacheSection.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C0037C54 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C004A34C (NtfsPostVcbIsCorrupt.c)
 *     NtfsAbortTransaction @ 0x1C0092750 (NtfsAbortTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x1C00E0B34 (NtfsFlushUserStream.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     LfsFlushToLsn @ 0x1C00F2E20 (LfsFlushToLsn.c)
 *     NtfsFspCloseInternal @ 0x1C00FAD2C (NtfsFspCloseInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C0104980 (NtfsGetNextFcbTableEntry.c)
 *     NtfsCleanupFailedTransaction @ 0x1C018F61C (NtfsCleanupFailedTransaction.c)
 *     NtfsAcquireAllFiles @ 0x1C0195750 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0195B10 (NtfsReleaseAllFiles.c)
 */

__int64 __fastcall NtfsFlushVolume(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  char v5; // r14
  char v6; // r14
  char v7; // r14
  char v8; // r14
  char v9; // r14
  int v10; // eax
  char v11; // di
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int m; // eax
  __int64 v15; // r15
  __int64 NextFcbTableEntry; // rax
  unsigned int j; // ecx
  __int64 v18; // rdx
  char v19; // di
  unsigned int v20; // ecx
  _QWORD *v21; // rax
  __int64 v22; // r10
  _QWORD *v23; // r10
  unsigned __int8 v24; // dl
  _QWORD *v25; // rdi
  int v26; // eax
  _DWORD *v27; // r14
  char v28; // r15
  __int64 v29; // rax
  char v30; // di
  PVOID v31; // rax
  __int64 v32; // r15
  __int64 v33; // r15
  __int64 v34; // r15
  char v35; // di
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // r15
  char v40; // di
  unsigned int ii; // ecx
  __int64 v42; // rdx
  __int64 v43; // rcx
  _QWORD *v44; // rax
  char v45; // di
  unsigned int kk; // eax
  _QWORD *v47; // rax
  char v48; // di
  __int64 v49; // rcx
  unsigned int k; // ecx
  __int64 v51; // rdx
  _QWORD *NextChildScb; // r9
  __int64 v53; // r11
  _QWORD *v54; // r10
  __int64 v55; // r8
  _QWORD *v56; // rdx
  _QWORD *v57; // rax
  __int64 v58; // r14
  int v59; // ecx
  __int64 v60; // rax
  SECTION_OBJECT_POINTERS *v61; // rcx
  bool v62; // r14
  __int64 v63; // rax
  SECTION_OBJECT_POINTERS *v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rdx
  bool v67; // zf
  __int64 v68; // rax
  __int64 v69; // rcx
  char v70; // al
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rdx
  NTSTATUS Status; // eax
  __int64 v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // rdx
  unsigned int mm; // ecx
  __int64 v81; // rdx
  unsigned int nn; // eax
  int v83; // [rsp+20h] [rbp-158h]
  __int16 v84; // [rsp+40h] [rbp-138h]
  char v85; // [rsp+41h] [rbp-137h]
  char v86[4]; // [rsp+44h] [rbp-134h] BYREF
  unsigned int v87; // [rsp+48h] [rbp-130h]
  __int64 v88; // [rsp+50h] [rbp-128h]
  _QWORD *n; // [rsp+58h] [rbp-120h]
  int v90; // [rsp+60h] [rbp-118h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-110h] BYREF
  unsigned int i; // [rsp+78h] [rbp-100h]
  _DWORD *v93; // [rsp+80h] [rbp-F8h]
  __int64 v94; // [rsp+88h] [rbp-F0h]
  __int64 v95; // [rsp+90h] [rbp-E8h]
  _QWORD *v96; // [rsp+A0h] [rbp-D8h]
  _QWORD *jj; // [rsp+A8h] [rbp-D0h]
  unsigned int v98; // [rsp+B0h] [rbp-C8h]
  unsigned int v99; // [rsp+B4h] [rbp-C4h]
  unsigned int v100; // [rsp+B8h] [rbp-C0h]
  unsigned int v101; // [rsp+BCh] [rbp-BCh]
  unsigned int v102; // [rsp+C0h] [rbp-B8h]
  PVOID RestartKey[4]; // [rsp+C8h] [rbp-B0h] BYREF
  _QWORD *v104; // [rsp+E8h] [rbp-90h]
  __int64 v105; // [rsp+130h] [rbp-48h]
  __int64 v106; // [rsp+138h] [rbp-40h]
  __int64 v107; // [rsp+140h] [rbp-38h]

  v3 = a2;
  v93 = a1;
  v95 = a2;
  v87 = 0;
  v88 = 0LL;
  v94 = 0LL;
  n = 0LL;
  v96 = 0LL;
  v86[0] = 0;
  v5 = (a3 & 1 ^ (2 * ((a3 & 2) != 0))) & 2 ^ a3 & 1;
  v6 = (v5 ^ (4 * ((a3 & 4) != 0))) & 4 ^ v5;
  v7 = (v6 ^ (8 * ((a3 & 8) != 0))) & 8 ^ v6;
  v8 = (v7 ^ (16 * ((a3 & 0x10) != 0))) & 0x10 ^ v7;
  v9 = (v8 ^ (32 * ((a3 & 0x20) != 0))) & 0x20 ^ v8;
  v84 = (unsigned __int8)v9;
  if ( (a1[2] & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741608, 1115818);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1115818LL);
  }
  if ( (v9 & 3) != 0 )
  {
    LOBYTE(a2) = 1;
    NtfsFspCloseInternal(v3, a2, 0LL);
  }
  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(a1, v3, a3);
  v90 = 1;
  *(_DWORD *)(v3 + 24) |= 0x80u;
  v10 = *(_DWORD *)(v3 + 4);
  v11 = 0;
  if ( (v10 & 0x8000000) != 0 )
  {
    v11 = 64;
    HIBYTE(v84) = 64;
    v9 &= ~1u;
    LOBYTE(v84) = v9;
  }
  if ( (v10 & 0x2000000) != 0 )
  {
    v9 &= ~1u;
    LOBYTE(v84) = v9;
  }
  if ( (v9 & 2) != 0 )
    *(_DWORD *)(v3 + 4) = v10 | 0x200;
  if ( (v11 & 0x40) == 0 )
    LfsFlushToLsn(*(_QWORD *)(v3 + 216), NtfsLargeMax);
  if ( (v9 & 8) != 0 )
    *(_DWORD *)(v3 + 24) |= 1u;
  if ( (v9 & 0x10) != 0 )
    *(_DWORD *)(v3 + 24) |= 8u;
  for ( i = 0; i < 2; ++i )
  {
    RestartKey[0] = 0LL;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v3 + 616));
    NextFcbTableEntry = NtfsGetNextFcbTableEntry(v3, RestartKey);
    v15 = NextFcbTableEntry;
    v88 = NextFcbTableEntry;
    v94 = NextFcbTableEntry;
    if ( NextFcbTableEntry )
    {
      _InterlockedAdd((volatile signed __int32 *)(NextFcbTableEntry + 28), 1u);
      v11 = HIBYTE(v84) | 2;
      HIBYTE(v84) |= 2u;
      v15 = v88;
      v9 = v84;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v3 + 616));
    while ( v15 )
    {
      if ( *(_QWORD *)(v15 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(v13, v15, 1u);
        for ( j = 0; ; ++j )
        {
          v99 = j;
          if ( j >= 2 )
            break;
          v18 = *(_QWORD *)&a1[2 * j + 10];
          if ( !v18 || v18 == v15 )
          {
            *(_QWORD *)&a1[2 * j + 10] = v15;
            break;
          }
        }
        v11 |= 0x10u;
      }
      NtfsAcquireExclusiveFcb((__int64)a1, v15, 0LL, 1);
      v19 = v11 | 8;
      HIBYTE(v84) = v19;
      if ( (v19 & 0x10) == 0 && *(_QWORD *)(v15 + 104) )
      {
        NtfsReleaseFcb((__int64)a1, v15);
        v48 = v19 & 0xF7;
        NtfsAcquirePagingResourceExclusive(v49, v15, 1u);
        for ( k = 0; ; ++k )
        {
          v100 = k;
          if ( k >= 2 )
            break;
          v51 = *(_QWORD *)&a1[2 * k + 10];
          if ( !v51 || v51 == v15 )
          {
            *(_QWORD *)&a1[2 * k + 10] = v15;
            break;
          }
        }
        NtfsAcquireExclusiveFcb((__int64)a1, v15, 0LL, 1);
        v19 = v48 | 0x18;
        HIBYTE(v84) = v19;
      }
      if ( (v9 & 8) != 0 )
        *(_DWORD *)(v15 + 4) |= 0x80u;
      if ( (v9 & 0x10) != 0 )
        *(_DWORD *)(v15 + 4) |= 0x8000000u;
      v20 = *(_DWORD *)(v15 + 8);
      if ( (v20 - 4 <= 1 || v20 >= 9) && (*(_DWORD *)(v15 + 4) & 0x8000) == 0 )
      {
        v21 = 0LL;
        n = 0LL;
        while ( 1 )
        {
          if ( v21 )
            v22 = v21[19];
          else
            v22 = *(_QWORD *)(v15 + 56);
          if ( v22 == v15 + 56 )
          {
            v23 = 0LL;
            n = 0LL;
          }
          else
          {
            v23 = (_QWORD *)(v22 - 152);
            n = v23;
          }
          if ( !v23 )
            goto LABEL_75;
          if ( *((_DWORD *)v23 + 60) == 32 )
          {
            NextChildScb = NtfsGetNextChildScb(v15, (__int64)v23, 1);
            v96 = NextChildScb;
            if ( NextChildScb )
            {
              v54 = v23 + 19;
              v55 = *v54;
              v56 = (_QWORD *)v54[1];
              if ( *(_QWORD **)(*v54 + 8LL) != v54 || (_QWORD *)*v56 != v54 )
                __fastfail(3u);
              *v56 = v55;
              *(_QWORD *)(v55 + 8) = v56;
              v57 = *(_QWORD **)(v53 + 8);
              *v54 = v53;
              v54[1] = v57;
              if ( *v57 != v53 )
                __fastfail(3u);
              *v57 = v54;
              *(_QWORD *)(v53 + 8) = v54;
              v23 = NextChildScb;
              n = NextChildScb;
              v96 = 0LL;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)v23 + 49, 1u);
          v24 = v84 & 0x3F | 0x80;
          LOBYTE(v84) = v24;
          v25 = n;
          if ( n )
            v26 = *(unsigned __int16 *)n;
          else
            v26 = 0;
          if ( v26 == 1797 && *((_DWORD *)n + 60) == 128 )
          {
            v24 |= 0x40u;
            LOBYTE(v84) = v24;
          }
          if ( (i == 0) == ((v24 >> 6) & 1) )
            break;
LABEL_74:
          _InterlockedDecrement((volatile signed __int32 *)v25 + 49);
          v9 = v84 & 0x7F;
          LOBYTE(v84) = v84 & 0x7F;
          v15 = v88;
          v21 = n;
          v19 = HIBYTE(v84);
        }
        IoStatus.Status = 0;
        a1[4] = 0;
        if ( *((_DWORD *)v25 + 60) == 32 )
        {
          v58 = v88;
          v59 = *(_DWORD *)(v88 + 4);
          if ( (v24 & ((v59 & 0x101) == 0)) != 0 && ((v59 & 0x10) != 0 || (*(_DWORD *)(v88 + 168) & 0x20000000) != 0) )
          {
            NtfsUpdateStandardInformation((_DWORD)a1, v88);
            *(_DWORD *)(v58 + 4) &= ~0x10u;
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        v27 = v25 + 23;
        _InterlockedAnd((volatile signed __int32 *)v25 + 46, 0xFFDFFFFF);
        v28 = v84;
        v25 = n;
        if ( (v84 & 1) != 0 )
        {
          v29 = n[64];
          if ( (!v29 || (*(_DWORD *)(v29 + 24) & 6) == 0)
            && (n[62] & 0x1000040) == 0
            && ((*v27 & 8) == 0 || *((_DWORD *)n + 60) == 128) )
          {
            LOBYTE(v83) = 0;
            IoStatus.Status = NtfsFlushUserStream(a1, n, 0LL, 0LL, v83);
            NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&IoStatus.0);
            if ( (*v27 & 0x200) != 0 )
              NtfsWriteFileSizes((__int64)a1, (__int64)v25, 0LL, 1, 1, 1);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        if ( (v84 & 2) != 0 && !IoStatus.Status )
        {
          v104 = v25 + 34;
          v60 = v25[34];
          v61 = (SECTION_OBJECT_POINTERS *)(v60 + 16);
          v62 = *(_QWORD *)(v60 + 16) != 0LL;
          if ( *(_QWORD *)(v60 + 32) )
            MmFlushImageSection(v61, MmFlushForWrite);
          if ( v62 && !NtfsPurgeCacheSection((__int64)v61, (__int64)v25, 0LL, 0, 0) && !v87 )
          {
            v63 = v25[64];
            if ( !v63 || (*(_DWORD *)(v63 + 24) & 6) == 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741797, 1116326);
              v87 = -1073741797;
              v25 = n;
              v28 = v84;
            }
          }
          v64 = (SECTION_OBJECT_POINTERS *)(*v104 + 16LL);
          if ( v64->DataSectionObject && ((*(_DWORD *)(v88 + 4) & 1) != 0 || (v25[62] & 0x40) != 0) )
            MmForceSectionClosed(v64, 1u);
        }
        if ( (v28 & 8) != 0 )
        {
          *((_DWORD *)v25 + 124) |= 0x10000u;
          *((_BYTE *)v25 + 5) = 0;
          goto LABEL_74;
        }
        if ( (v28 & 0x10) != 0 )
        {
          *((_DWORD *)v25 + 124) |= 0x4000000u;
          if ( (*(_DWORD *)(v25[22] + 4LL) & 0x4000005) == 1
            && *(_WORD *)v25 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)v25 + 11) )
          {
            if ( !*((_DWORD *)v25 + 109) )
            {
              v65 = v25[68];
              if ( !v65 || !*(_BYTE *)(v65 + 16) )
              {
                v66 = v25[22];
                if ( (*(_DWORD *)(v66 + 4) & 0x2000000) == 0 && (v25[62] & 0x4000000) == 0 && !v25[64] )
                {
                  v67 = *(_QWORD *)(v66 + 40) == 0LL;
                  goto LABEL_217;
                }
              }
            }
            goto LABEL_219;
          }
        }
        else
        {
          if ( (v28 & 0x20) == 0 )
            goto LABEL_74;
          if ( (*(_DWORD *)(v25[22] + 4LL) & 0x4000005) == 1
            && *(_WORD *)v25 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)v25 + 11) )
          {
            if ( !*((_DWORD *)v25 + 109) )
            {
              v68 = v25[68];
              if ( !v68 || !*(_BYTE *)(v68 + 16) )
              {
                v69 = v25[22];
                if ( (*(_DWORD *)(v69 + 4) & 0x2000000) == 0 && (v25[62] & 0x4000000) == 0 && !v25[64] )
                {
                  v67 = *(_QWORD *)(v69 + 40) == 0LL;
LABEL_217:
                  if ( v67 )
                  {
                    v70 = 1;
LABEL_221:
                    *((_BYTE *)v25 + 5) = v70;
                    goto LABEL_74;
                  }
                }
              }
            }
LABEL_219:
            v70 = 2;
            goto LABEL_221;
          }
        }
        v70 = 0;
        goto LABEL_221;
      }
LABEL_75:
      if ( (v9 & 8) != 0 )
      {
        v71 = *(_QWORD *)(v94 + 264);
        if ( v71 )
        {
          if ( *(_DWORD *)(v71 + 248) && (*(_DWORD *)(v3 + 4) & 0x2000000) == 0 && (v19 & 0x40) == 0 )
          {
            NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, v15, 0LL, 0LL, 0LL);
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v94 + 28));
      v30 = HIBYTE(v84) & 0xFD;
      v85 = HIBYTE(v84) & 0xFD;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v3 + 616));
      v31 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(v3 + 1352), RestartKey);
      if ( v31 )
        v31 = (PVOID)*((_QWORD *)v31 + 1);
      v94 = (__int64)v31;
      if ( v31 )
      {
        _InterlockedAdd((volatile signed __int32 *)v31 + 7, 1u);
        v30 = v85 | 2;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v3 + 616));
      v32 = v88;
      if ( i != 1 || (v13 = *(unsigned int *)(v88 + 4), (v13 & 0x100) != 0) )
      {
        v9 = v84;
      }
      else
      {
        v9 = v84;
        if ( ((unsigned __int8)v84 & ((v13 & 1) == 0)) != 0
          && ((v13 & 0x10) != 0 || (*(_DWORD *)(v88 + 168) & 0x20000000) != 0) )
        {
          NtfsUpdateStandardInformation((_DWORD)a1, v88);
          *(_DWORD *)(v32 + 4) &= ~0x10u;
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsTeardownStructures((__int64)a1, v32, 0LL, 0, v86);
        if ( a1[5] )
          NtfsCheckpointCurrentTransaction(a1);
      }
      if ( !v86[0] )
      {
        NtfsFreeSnapshotsForFcb((__int64)a1, v32);
        if ( (v30 & 0x10) != 0 )
        {
          NtfsReleasePagingResourcePriv(v13, v32);
          if ( a1 )
          {
            for ( m = 0; ; ++m )
            {
              v102 = m;
              if ( m >= 2 )
                break;
              v13 = m;
              if ( *(_QWORD *)&a1[2 * m + 10] == v32 )
                *(_QWORD *)&a1[2 * m + 10] = 0LL;
            }
          }
        }
        if ( (v30 & 8) != 0 )
          NtfsReleaseFcb((__int64)a1, v32);
      }
      if ( (v9 & 4) != 0 )
        NtfsReleaseExclusiveFcbList((__int64)a1);
      v11 = v30 & 0xE7;
      HIBYTE(v84) = v11;
      v86[0] = 0;
      v15 = v94;
      v88 = v94;
    }
  }
  v33 = *(_QWORD *)(v3 + 32);
  if ( v33 )
  {
    v34 = *(_QWORD *)(v33 + 168);
    v88 = v34;
    NtfsAcquireExclusiveFcb((__int64)a1, v34, 0LL, 1);
    v35 = v11 | 8;
    HIBYTE(v84) = v35;
    for ( n = NtfsGetNextChildScb(v34, 0LL, 1); n; n = v96 )
    {
      v47 = NtfsGetNextChildScb(v34, (__int64)n, 1);
      v96 = v47;
      if ( v47 )
      {
        _InterlockedAdd((volatile signed __int32 *)v47 + 49, 1u);
        v35 = HIBYTE(v84) | 4;
        HIBYTE(v84) |= 4u;
        v34 = v88;
        v9 = v84;
      }
      if ( *((_DWORD *)n + 60) == 128 )
        NtfsTeardownStructures((__int64)a1, (__int64)n, 0LL, 0, 0LL);
      if ( a1[5] )
        NtfsCheckpointCurrentTransaction(a1);
      if ( (v35 & 4) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v96 + 49);
        v35 = HIBYTE(v84) & 0xFB;
        HIBYTE(v84) &= ~4u;
        v34 = v88;
        v9 = v84;
      }
    }
    NtfsReleaseFcb((__int64)a1, v34);
    v11 = v35 & 0xF7;
    HIBYTE(v84) = v11;
  }
  if ( (v9 & 2) != 0 )
  {
    LOBYTE(v12) = 1;
    NtfsFspCloseInternal(v3, v12, 0LL);
  }
  if ( (v9 & 8) != 0 )
  {
    v72 = *(_QWORD *)(v3 + 184);
    if ( v72 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v72 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(v3 + 184) + 496LL) |= 0x10000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v3 + 184) + 168LL));
    }
  }
  if ( (v9 & 0x10) != 0 )
  {
    v73 = *(_QWORD *)(v3 + 184);
    if ( v73 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v73 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(v3 + 184) + 496LL) |= 0x4000000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v3 + 184) + 168LL));
    }
  }
  v105 = 0LL;
  v106 = 0LL;
  v107 = 0LL;
  v36 = *(_QWORD *)(v3 + 72);
  if ( v36 )
    v105 = *(_QWORD *)(v36 + 168);
  v37 = *(_QWORD *)(v3 + 48);
  if ( v37 )
    v106 = *(_QWORD *)(v37 + 168);
  v38 = *(_QWORD *)(v3 + 40);
  if ( v38 )
    v107 = *(_QWORD *)(v38 + 168);
  for ( i = 0; i != 3; ++i )
  {
    v39 = *(&v105 + i);
    v88 = v39;
    if ( v39 )
    {
      if ( v39 == *(_QWORD *)(*(_QWORD *)(v3 + 48) + 168LL) )
      {
        NtfsPurgeFileRecordCache((__int64)a1);
        if ( (v9 & 2) != 0 && (v11 & 0x20) == 0 )
        {
          NtfsAcquireAllFiles(a1, v3, 7LL);
          v11 |= 0x20u;
          HIBYTE(v84) = v11;
          ++v90;
        }
      }
      else
      {
        v94 = v39;
        _InterlockedAdd((volatile signed __int32 *)(v39 + 24), 1u);
        v40 = HIBYTE(v84) | 1;
        v39 = v88;
        if ( *(_QWORD *)(v88 + 104) )
        {
          NtfsAcquirePagingResourceExclusive(v13, v88, 1u);
          for ( ii = 0; ; ++ii )
          {
            v98 = ii;
            if ( ii >= 2 )
              break;
            v42 = *(_QWORD *)&a1[2 * ii + 10];
            if ( !v42 || v42 == v39 )
            {
              *(_QWORD *)&a1[2 * ii + 10] = v39;
              break;
            }
          }
          v40 = HIBYTE(v84) | 0x11;
        }
        NtfsAcquireExclusiveFcb((__int64)a1, v39, 0LL, 1);
        v11 = v40 | 8;
        HIBYTE(v84) = v11;
        v9 = v84;
      }
      for ( jj = NtfsGetNextChildScb(v39, 0LL, 1); jj; jj = n )
      {
        v44 = NtfsGetNextChildScb(v39, (__int64)jj, 1);
        n = v44;
        IoStatus.Status = 0;
        a1[4] = 0;
        if ( v44 )
        {
          _InterlockedAdd((volatile signed __int32 *)v44 + 49, 1u);
          v9 = v84 | 0x80;
          LOBYTE(v84) = v84 | 0x80;
          v39 = v88;
          v11 = HIBYTE(v84);
        }
        if ( (v9 & 1) != 0 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(jj[34] + 16LL), 0LL, 0, &IoStatus);
          if ( IoStatus.Status < 0 )
          {
            Status = v87;
            if ( !v87 )
              Status = IoStatus.Status;
            v87 = Status;
            a1[4] = 0;
          }
          NtfsCleanupTransaction((__int64)a1, IoStatus.Status, 1);
          NtfsCheckpointCurrentTransaction(a1);
          v39 = v88;
          v11 = HIBYTE(v84);
          v9 = v84;
        }
        if ( (v9 & 2) != 0 && !IoStatus.Status && !NtfsPurgeCacheSection(v43, (__int64)jj, 0LL, 0, 0) && !v87 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741797, 1117104);
          v87 = -1073741797;
          v39 = v88;
          v11 = HIBYTE(v84);
          v9 = v84;
        }
        if ( v9 < 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)n + 49);
          v9 = v84 & 0x7F;
          LOBYTE(v84) = v84 & 0x7F;
          v39 = v88;
          v11 = HIBYTE(v84);
        }
      }
      if ( *(_QWORD *)(*(_QWORD *)(v3 + 48) + 168LL) == v39 )
      {
        NtfsPurgeFileRecordCache((__int64)a1);
        if ( (v11 & 0x20) != 0 )
        {
          NtfsReleaseAllFiles(a1, v3, 6LL);
          --v90;
          v11 &= ~0x20u;
          HIBYTE(v84) = v11;
        }
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v94 + 24));
        v45 = HIBYTE(v84) & 0xFE;
        v39 = v88;
        if ( (v84 & 0x1000) != 0 )
        {
          NtfsReleasePagingResourcePriv(v43, v88);
          if ( a1 )
          {
            for ( kk = 0; ; ++kk )
            {
              v101 = kk;
              if ( kk >= 2 )
                break;
              if ( *(_QWORD *)&a1[2 * kk + 10] == v39 )
                *(_QWORD *)&a1[2 * kk + 10] = 0LL;
            }
          }
          v45 = HIBYTE(v84) & 0xEE;
        }
        NtfsReleaseFcb((__int64)a1, v39);
        v11 = v45 & 0xF7;
        HIBYTE(v84) = v11;
        v9 = v84;
      }
    }
  }
  if ( (v9 & 8) != 0 )
  {
    v75 = *(_QWORD *)(v3 + 72);
    if ( v75 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v75 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(v3 + 72) + 496LL) |= 0x10000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v3 + 72) + 168LL));
    }
    v76 = *(_QWORD *)(v3 + 40);
    if ( v76 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v76 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(v3 + 40) + 496LL) |= 0x10000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v3 + 40) + 168LL));
    }
  }
  if ( (v9 & 0x10) != 0 )
  {
    v77 = *(_QWORD *)(v3 + 72);
    if ( v77 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v77 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(v3 + 72) + 496LL) |= 0x4000000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v3 + 72) + 168LL));
    }
    v78 = *(_QWORD *)(v3 + 40);
    if ( v78 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v78 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(v3 + 40) + 496LL) |= 0x4000000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v3 + 40) + 168LL));
    }
  }
  if ( (v9 & 2) != 0 )
    *(_DWORD *)(v3 + 4) &= ~0x200u;
  if ( v9 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)n + 49);
    v39 = v88;
    v11 = HIBYTE(v84);
  }
  if ( (v11 & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v94 + 24));
    v39 = v88;
    v11 = HIBYTE(v84);
  }
  if ( (v11 & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v94 + 28));
    v39 = v88;
    v11 = HIBYTE(v84);
  }
  if ( (v11 & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v96 + 49);
    v39 = v88;
    v11 = HIBYTE(v84);
  }
  if ( !v86[0] )
  {
    if ( (v11 & 0x10) != 0 )
    {
      if ( a1[5] )
      {
        for ( mm = 0; mm < 2; ++mm )
        {
          v81 = *(_QWORD *)&a1[2 * mm + 10];
          if ( !v81 || v81 == v39 )
          {
            *(_QWORD *)&a1[2 * mm + 10] = v39;
            break;
          }
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(v13, v39);
        for ( nn = 0; nn < 2; ++nn )
        {
          if ( *(_QWORD *)&a1[2 * nn + 10] == v39 )
            *(_QWORD *)&a1[2 * nn + 10] = 0LL;
        }
      }
    }
    if ( (v11 & 8) != 0 )
      NtfsReleaseFcb((__int64)a1, v39);
  }
  if ( (v11 & 0x20) != 0 )
  {
    NtfsReleaseAllFiles(a1, v3, 6LL);
    --v90;
  }
  *(_DWORD *)(v3 + 24) &= ~0x80u;
  if ( v90 >= 1 )
    ExReleaseResourceLite((PERESOURCE)(v3 + 2176));
  return v87;
}
