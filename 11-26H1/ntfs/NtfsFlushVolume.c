/*
 * XREFs of NtfsFlushVolume @ 0x140179C1C
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x14000B308 (NtfsVerifyVolumeRequest.c)
 *     NtfsLockVolumeInternal @ 0x1400D552C (NtfsLockVolumeInternal.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1400E0FE0 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1400E48AC (NtfsPerformSurpriseRemoval.c)
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsVolumeDasdIo @ 0x14022C090 (NtfsVolumeDasdIo.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x14022D97C (NtfsCheckpointVolumeForShutdown.c)
 *     NtfsCommonPnp @ 0x1402491D4 (NtfsCommonPnp.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x14026AB90 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 *     NtfsCreateUsnJournal @ 0x1402805BC (NtfsCreateUsnJournal.c)
 * Callees:
 *     NtfsPostVcbIsCorrupt @ 0x140001688 (NtfsPostVcbIsCorrupt.c)
 *     NtfsRestoreScbSnapshots @ 0x140003B04 (NtfsRestoreScbSnapshots.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x14002F940 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsFlushVolumeMultiThreadFcbWalker @ 0x140033928 (NtfsFlushVolumeMultiThreadFcbWalker.c)
 *     NtfsPurgeLogFile @ 0x14003B624 (NtfsPurgeLogFile.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x140047AB8 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     IoPerfEntityDisable @ 0x14017844C (IoPerfEntityDisable.c)
 *     NtfsDecrementFcbCloseCount @ 0x140178540 (NtfsDecrementFcbCloseCount.c)
 *     NtfsGetNextFcbTableEntry @ 0x140178650 (NtfsGetNextFcbTableEntry.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1401C172C (NtfsAcquireAllFiles.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseAllFiles @ 0x1402240FC (NtfsReleaseAllFiles.c)
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x140288E2C (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsFlushVolume(_DWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r13
  char v6; // dl
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // edx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned int v16; // r14d
  unsigned __int64 NextFcbTableEntry; // rax
  unsigned __int64 v18; // r12
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  _QWORD *j; // rax
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int64 v25; // r14
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // r12
  __int64 v29; // rax
  unsigned int v30; // r14d
  __int64 v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // rax
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // r14
  __int64 v36; // rcx
  unsigned int n; // eax
  unsigned int k; // eax
  __int64 v39; // rcx
  _QWORD *i; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  int v43; // eax
  _QWORD *v44; // r14
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // r14
  unsigned int ii; // eax
  __int64 v53; // r8
  _QWORD *v54; // rax
  __int64 v55; // rcx
  unsigned __int32 Status; // [rsp+30h] [rbp-E8h] BYREF
  int v57; // [rsp+34h] [rbp-E4h]
  unsigned int v58; // [rsp+38h] [rbp-E0h]
  __int64 v59; // [rsp+40h] [rbp-D8h]
  __int64 v60; // [rsp+48h] [rbp-D0h]
  _QWORD *m; // [rsp+50h] [rbp-C8h]
  _QWORD *v62; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v63; // [rsp+60h] [rbp-B8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-B0h] BYREF
  unsigned int v65; // [rsp+78h] [rbp-A0h]
  unsigned int v66; // [rsp+7Ch] [rbp-9Ch]
  unsigned __int64 v67; // [rsp+80h] [rbp-98h]
  unsigned __int64 v68; // [rsp+88h] [rbp-90h]
  unsigned __int64 v69; // [rsp+90h] [rbp-88h]
  __int64 v70; // [rsp+98h] [rbp-80h]
  _DWORD *v71; // [rsp+A0h] [rbp-78h]
  __int64 v72; // [rsp+A8h] [rbp-70h]
  _QWORD *v73; // [rsp+B0h] [rbp-68h]
  _DWORD *v74; // [rsp+B8h] [rbp-60h]
  __int128 v75; // [rsp+C0h] [rbp-58h]
  __int64 v76; // [rsp+D0h] [rbp-48h]
  int v77; // [rsp+130h] [rbp+18h]
  char v78; // [rsp+131h] [rbp+19h]
  char v79; // [rsp+131h] [rbp+19h]
  char v80; // [rsp+131h] [rbp+19h]
  int v81; // [rsp+138h] [rbp+20h]

  v74 = a1;
  Status = 0;
  v5 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v63 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  IoStatus = 0LL;
  v6 = a3 & 0x3F;
  v77 = a3 & 0x3F;
  v8 = a3 >> 5;
  LOBYTE(v8) = (a3 >> 7) & 0x10 | v8 & 0x20;
  v7 = a3 >> 6;
  LOBYTE(v8) = BYTE2(v77) & 0xC0 | v7 & 0xF | v8;
  BYTE2(v77) = v8;
  if ( (a1[3] & 1) == 0 )
    NtfsRaiseStatusInternal((__int64)a1, 3221225688LL, 0LL, 0LL, 1118039LL);
  v71 = a1 + 4;
  if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
  {
    McTemplateU0ppd_EtwWriteTransfer(v8, &flush_c3930, KeGetCurrentThread(), a2, v77);
    LOBYTE(v8) = BYTE2(v77);
    v6 = v77;
  }
  if ( (v6 & 3) != 0 || (v8 & 0x10) != 0 )
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  LOBYTE(v7) = 1;
  NtfsAcquireExclusiveVcb(a1, a2, v7);
  v81 = 1;
  v57 = 1;
  SetFlagInterlocked((unsigned int *)(a2 + 24), 0x80u);
  v9 = *(_DWORD *)(a2 + 4);
  if ( (v9 & 0x8000000) != 0 )
  {
    BYTE1(v77) |= 0x80u;
    LOBYTE(v77) = v77 & 0xFE;
    BYTE2(v77) &= ~0x10u;
  }
  if ( (v9 & 0x2000000) != 0 )
    LOBYTE(v77) = v77 & 0xFE;
  if ( (v77 & 2) != 0 || (v77 & 0x100000) != 0 )
    SetFlagInterlocked((unsigned int *)(a2 + 4), 0x200u);
  if ( (v77 & 0x8000) == 0 )
    LfsFlushToLsn(*(_QWORD *)(a2 + 232), NtfsLargeMax);
  if ( (v77 & 8) != 0 )
    SetFlagInterlocked((unsigned int *)(a2 + 24), 1u);
  if ( (v77 & 0x10) != 0 )
    SetFlagInterlocked((unsigned int *)(a2 + 24), 8u);
  if ( (v77 & 0x18) != 0 || (v77 & 0x8000) != 0 )
    IoPerfEntityDisable((struct _IO_PERF_ENTITY_DATA *)(a2 + 10496));
  v10 = *(_DWORD *)(a2 + 1352);
  v11 = v10 / 0x7A120;
  if ( dword_140099CDC > v10 / 0x7A120 )
    v11 = dword_140099CDC;
  v12 = (v10 + 15) >> 4;
  if ( v11 < v12 )
    v12 = v11;
  if ( v10 > dword_140099CD8 && v12 >= 2 )
  {
    NtfsFlushVolumeMultiThreadFcbWalker((__int64)a1, a2, v77, (__int64)&Status, v12);
    goto LABEL_26;
  }
  v16 = 0;
  v58 = 0;
  do
  {
    v62 = 0LL;
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    NextFcbTableEntry = NtfsGetNextFcbTableEntry(a2, (unsigned __int64 *)&v62);
    v5 = NextFcbTableEntry;
    v59 = NextFcbTableEntry;
    if ( NextFcbTableEntry )
    {
      _InterlockedAdd((volatile signed __int32 *)(NextFcbTableEntry + 28), 1u);
      BYTE1(v77) |= 4u;
    }
    ExReleasePushLockEx(a2 + 656, 0LL);
    v18 = (unsigned __int64)v62;
    while ( v5 )
    {
      ExAcquirePushLockSharedEx(a2 + 656, 0LL);
      v19 = 0LL;
      v60 = 0LL;
      if ( !v18 )
      {
        j = 0LL;
        for ( i = *(_QWORD **)(a2 + 1344); i; i = (_QWORD *)*i )
          j = i;
LABEL_42:
        if ( j )
        {
          v18 = (unsigned __int64)j;
          v62 = j;
          v19 = *(j - 1);
          v60 = v19;
        }
        goto LABEL_44;
      }
      v20 = (_QWORD *)v18;
      j = *(_QWORD **)(v18 + 8);
      if ( j )
      {
        while ( *j )
          j = (_QWORD *)*j;
        goto LABEL_42;
      }
      for ( j = (_QWORD *)(*(_QWORD *)(v18 + 16) & 0xFFFFFFFFFFFFFFFCuLL); j; j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_QWORD *)*j == v20 )
          goto LABEL_42;
        v20 = j;
      }
LABEL_44:
      v63 = v19;
      if ( v19 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v19 + 28), 1u);
        BYTE1(v77) |= 2u;
      }
      ExReleasePushLockEx(a2 + 656, 0LL);
      NtfsFlushVolumeFlushSingleFcb((_DWORD)a1, v16, (__int64)&Status);
      v13 = v60;
      v5 = v60;
      v59 = v60;
      LOBYTE(v13) = BYTE1(v77) & 0xF9 | (2 * (BYTE1(v77) & 2)) & 0xFD;
      BYTE1(v77) = v13;
    }
    v58 = ++v16;
  }
  while ( v16 < 2 );
LABEL_26:
  v15 = *(_QWORD *)(a2 + 32);
  if ( v15 )
  {
    v5 = *(_QWORD *)(v15 + 184);
    v59 = v5;
    NtfsAcquireExclusiveFcb((__int64)a1, v5, 0LL, 1);
    v78 = BYTE1(v77) | 0x10;
    v70 = v5 + 64;
    v22 = *(_QWORD *)(v5 + 64);
    v23 = v22 - 168;
    if ( v22 == v5 + 64 )
      v23 = 0LL;
    v67 = v23;
    v68 = v23;
    while ( v23 )
    {
      v24 = *(_QWORD *)(v23 + 168);
      v25 = v24 - 168;
      if ( v24 == v5 + 64 )
        v25 = 0LL;
      v62 = (_QWORD *)v25;
      v69 = v25;
      if ( v25 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v25 + 212), 1u);
        v78 |= 8u;
      }
      if ( *(_DWORD *)(v23 + 256) == 128 )
        NtfsTeardownStructures((int)a1, v23, 0LL);
      if ( a1[7] )
        NtfsCheckpointCurrentTransaction((__int64)a1);
      if ( (v78 & 8) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v25 + 212));
        v78 &= ~8u;
      }
      v23 = v25;
      v67 = v25;
      v68 = v25;
    }
    NtfsReleaseFcbEx((__int64)a1, v5, 0);
    BYTE1(v77) = v78 & 0xEF;
  }
  if ( (v77 & 2) != 0 || (v77 & 0x100000) != 0 )
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  if ( (v77 & 0x80000) == 0 && (v77 & 0x40000) == 0 )
  {
    if ( (v77 & 8) != 0 )
    {
      v41 = *(_QWORD *)(a2 + 192);
      if ( v41 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v41 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 512LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL), 0);
      }
    }
    if ( (v77 & 0x10) != 0 )
    {
      v42 = *(_QWORD *)(a2 + 192);
      if ( v42 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v42 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 512LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL), 0);
      }
    }
    m = 0LL;
    v75 = 0LL;
    v76 = 0LL;
    v26 = *(_QWORD *)(a2 + 40);
    if ( v26 )
      *(_QWORD *)&v75 = *(_QWORD *)(v26 + 184);
    v73 = (_QWORD *)(a2 + 72);
    v27 = *(_QWORD *)(a2 + 72);
    if ( v27 )
      *((_QWORD *)&v75 + 1) = *(_QWORD *)(v27 + 184);
    v28 = a2 + 48;
    v72 = a2 + 48;
    v29 = *(_QWORD *)(a2 + 48);
    if ( v29 )
      v76 = *(_QWORD *)(v29 + 184);
    v30 = 0;
    v58 = 0;
    do
    {
      v5 = *((_QWORD *)&v75 + v30);
      v59 = v5;
      if ( v5 )
      {
        if ( v5 == *(_QWORD *)(*(_QWORD *)v28 + 184LL) )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( ((v77 & 2) != 0 || (v77 & 0x100000) != 0) && (v77 & 0x4000) == 0 )
          {
            NtfsAcquireAllFiles(a1, a2, 7LL);
            BYTE1(v77) |= 0x40u;
            v57 = ++v81;
          }
        }
        else
        {
          v60 = v5;
          v63 = v5;
          _InterlockedAdd((volatile signed __int32 *)(v5 + 24), 1u);
          v79 = BYTE1(v77) | 1;
          if ( *(_QWORD *)(v5 + 112) )
          {
            LOBYTE(v14) = 1;
            if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v5, v14) )
            {
              v65 = 0;
              for ( k = 0; ; ++k )
              {
                v65 = k;
                if ( k >= 2 )
                  break;
                v39 = *(_QWORD *)&a1[2 * k + 12];
                if ( !v39 || v39 == v5 )
                {
                  *(_QWORD *)&a1[2 * k + 12] = v5;
                  break;
                }
              }
            }
            v79 |= 0x20u;
          }
          NtfsAcquireExclusiveFcb((__int64)a1, v5, 0LL, 1);
          BYTE1(v77) = v79 | 0x10;
        }
        v62 = (_QWORD *)(v5 + 64);
        v31 = *(_QWORD *)(v5 + 64);
        v32 = (_QWORD *)(v31 - 168);
        if ( v31 == v5 + 64 )
          v32 = 0LL;
        for ( m = v32; m; m = (_QWORD *)v35 )
        {
          v33 = m[21];
          v34 = v33 - 168;
          if ( v33 == v5 + 64 )
            v34 = 0LL;
          v67 = v34;
          v35 = v34;
          v70 = v34;
          v68 = v34;
          IoStatus.Status = 0;
          a1[6] = 0;
          if ( v34 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v34 + 212), 1u);
            LOBYTE(v77) = v77 | 0x80;
          }
          if ( (v77 & 1) != 0 || (v77 & 0x100000) != 0 && m[63] )
          {
            CcFlushCache((PSECTION_OBJECT_POINTERS)(m[36] + 16LL), 0LL, 0, &IoStatus);
            if ( IoStatus.Status < 0 )
            {
              if ( !Status )
                Status = IoStatus.Status;
              a1[6] = 0;
            }
            NtfsCleanupTransaction((__int64)a1, IoStatus.Status, 1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
          if ( ((v77 & 2) != 0 || (v77 & 0x100000) != 0 && m[63]) && !IoStatus.Status )
          {
            if ( (v77 & 1) != 0 || (v43 = 0, (v77 & 0x100000) != 0) )
              v43 = 4;
            if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, m, 0LL, 0LL, v43) && !Status )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x1111FDu);
              Status = -1073741797;
            }
          }
          if ( (v77 & 0x80u) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v35 + 212));
            LOBYTE(v77) = v77 & 0x7F;
          }
        }
        v28 = v72;
        if ( *(_QWORD *)(*(_QWORD *)v72 + 184LL) == v5 )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( (v77 & 0x4000) != 0 )
          {
            NtfsReleaseAllFiles(a1, a2, 6LL);
            v57 = --v81;
            BYTE1(v77) &= ~0x40u;
          }
        }
        else
        {
          NtfsDecrementFcbCloseCount(v60);
          v80 = BYTE1(v77) & 0xFE;
          if ( (v80 & 0x20) != 0 )
          {
            NtfsReleasePagingResourcePriv(v36, v5);
            if ( a1 )
            {
              v66 = 0;
              for ( n = 0; ; ++n )
              {
                v66 = n;
                if ( n >= 2 )
                  break;
                if ( *(_QWORD *)&a1[2 * n + 12] == v5 )
                  *(_QWORD *)&a1[2 * n + 12] = 0LL;
              }
            }
            v80 &= ~0x20u;
          }
          NtfsReleaseFcbEx((__int64)a1, v5, 0);
          BYTE1(v77) = v80 & 0xEF;
        }
        v30 = v58;
      }
      v58 = ++v30;
    }
    while ( v30 != 3 );
    if ( (v77 & 8) != 0 )
    {
      v44 = v73;
      if ( *v73 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*v73 + 184LL), 0LL, 1);
        *(_DWORD *)(*v44 + 512LL) |= 0x10000u;
        if ( (!a1 || (*v71 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v45, &flush_c4690, *v44, a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*v44 + 184LL), 0);
      }
      if ( *(_QWORD *)v28 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2328), 1u);
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)v28 + 184LL), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)v28 + 512LL) |= 0x10000u;
        if ( (!a1 || (*v71 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v46, &flush_c4711, *(_QWORD *)(a2 + 48), a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
        ExReleaseResourceLite((PERESOURCE)(a2 + 2328));
      }
      v47 = *(_QWORD *)(a2 + 40);
      if ( v47 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v47 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 512LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 184LL), 0);
      }
    }
    if ( (v77 & 0x10) != 0 )
    {
      v48 = *(_QWORD *)(a2 + 72);
      if ( v48 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v48 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 72) + 512LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
      }
      v49 = *(_QWORD *)(a2 + 40);
      if ( v49 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v49 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 512LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 184LL), 0);
      }
    }
    if ( (v77 & 0x200000) != 0 )
      NtfsPurgeLogFile(a2, a1);
  }
  if ( (v77 & 2) != 0 || (v77 & 0x100000) != 0 )
    ClearFlagInterlocked((unsigned int *)(a2 + 4), 512);
  if ( (v77 & 0x80u) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v67 + 212));
  v50 = v60;
  if ( (v77 & 0x100) != 0 )
    NtfsDecrementFcbCloseCount(v60);
  if ( (v77 & 0x2000) != 0 )
  {
    if ( a1[7] )
    {
      for ( ii = 0; ii < 2; ++ii )
      {
        v53 = *(_QWORD *)&v74[2 * ii + 12];
        if ( !v53 || v53 == v5 )
        {
          *(_QWORD *)&v74[2 * ii + 12] = v5;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v13, v5);
      v54 = a1 + 12;
      v55 = 2LL;
      do
      {
        if ( *v54 == v5 )
          *v54 = 0LL;
        ++v54;
        --v55;
      }
      while ( v55 );
    }
  }
  if ( (v77 & 0x1000) != 0 )
    NtfsReleaseFcbEx((__int64)a1, v5, 0);
  if ( (v77 & 0x400) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 28));
  if ( (v77 & 0x200) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v50 + 28));
  if ( (v77 & 0x800) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v69 + 212));
  if ( (v77 & 0x4000) != 0 )
  {
    NtfsReleaseAllFiles(a1, a2, 6LL);
    --v81;
  }
  ClearFlagInterlocked((unsigned int *)(a2 + 24), 128);
  if ( v81 >= 1 )
    NtfsReleaseVcb((__int64)a1, a2);
  return Status;
}
