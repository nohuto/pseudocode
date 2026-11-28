/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1C00D8B20
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C00054D0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     TxfCheckForLockConflict @ 0x1C00A9A60 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReleaseSharedResources @ 0x1C00D82C0 (NtfsReleaseSharedResources.c)
 *     NtfsCheckFileForDelete @ 0x1C00D87B8 (NtfsCheckFileForDelete.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00D8A68 (NtfsCleanupLinkForRemoval.c)
 *     NtfsLookupLcbByFlags @ 0x1C00DA02C (NtfsLookupLcbByFlags.c)
 *     NtfsRemovePrefixSafe @ 0x1C00DA5F8 (NtfsRemovePrefixSafe.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     NtfsUpdateFcb @ 0x1C00EE3D8 (NtfsUpdateFcb.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FBF4C (NtfsAddPagingIoToFcb.c)
 *     NtfsFixupQuota @ 0x1C019255C (NtfsFixupQuota.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01B28EC (TxfPrepareFileForPotentialTxLinkDelete.c)
 */

__int64 __fastcall NtfsRemoveSupersededTarget(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        PIRP Irp,
        __int64 a8,
        const void **a9,
        __int64 a10)
{
  volatile signed __int32 *v13; // rsi
  struct _FAST_MUTEX *v14; // r13
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r15
  _DWORD *Fcb; // rax
  __int64 v20; // rcx
  __int64 i; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rcx
  int v26; // r13d
  NTSTATUS v27; // r14d
  char v28; // r12
  const void **v29; // r14
  __int64 Lcb; // rsi
  __int64 v31; // rdx
  __int64 result; // rax
  __int64 v33; // rdx
  char v34; // cl
  int v35; // r11d
  __int64 v36; // rax
  __int64 v37; // rdx
  unsigned int m; // ecx
  __int64 v39; // r8
  __int64 v40; // r15
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // r14
  __int64 v44; // rsi
  char v45; // al
  int v46; // r8d
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rdx
  int v50; // eax
  unsigned int j; // ecx
  int v52; // eax
  __int64 v53; // rcx
  unsigned int k; // edx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r15
  _QWORD *PoolWithTag; // r12
  _QWORD *NextChildScb; // rax
  unsigned __int32 v62; // esi
  __int64 Blink; // rdx
  __int64 v64; // rdx
  unsigned int n; // ecx
  __int64 v66; // r8
  __int64 v67; // rcx
  struct _FAST_MUTEX *v68; // [rsp+60h] [rbp-48h]
  char v69; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v70; // [rsp+B8h] [rbp+10h]
  __int64 v71; // [rsp+C0h] [rbp+18h]
  int v72; // [rsp+C8h] [rbp+20h] BYREF

  v71 = a3;
  v70 = a2;
  v13 = 0LL;
  v14 = *(struct _FAST_MUTEX **)(a1 + 64);
  v68 = v14;
  v69 = 1;
  KeAcquireGuardedMutex(v14 + 11);
  v15 = a10;
  *(_BYTE *)(a10 + 40) |= 1u;
  v16 = *(_QWORD *)(a3 + 168);
  v17 = *(_QWORD *)(v16 + 280);
  if ( v17 != *(_QWORD *)(*(_QWORD *)(v17 + 16) + 6312LL) )
  {
    if ( v17 )
      v13 = *(volatile signed __int32 **)(v16 + 280);
    else
      v13 = *(volatile signed __int32 **)(*(_QWORD *)(v16 + 88) + 6312LL);
  }
  v18 = a6;
  Fcb = NtfsCreateFcb(a1, (__int64)v14, v13, *a4, (*(_DWORD *)(a6 + 4) >> 9) & 2, (char *)&v72);
  *(_QWORD *)(v15 + 16) = Fcb;
  if ( (Fcb[1] & 0x100) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v46 = 989279;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v46);
    }
    return 3221225506LL;
  }
  if ( !*((_QWORD *)Fcb + 13) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 2) )
    {
      v47 = *(_DWORD *)(a1 + 8);
      if ( (v47 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v47 | 0x100;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 989305);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989305LL);
      }
      ++*(_DWORD *)(*(_QWORD *)(v15 + 16) + 28LL);
      KeReleaseGuardedMutex(v14 + 11);
      *(_BYTE *)(v15 + 40) &= ~1u;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 0);
      KeAcquireGuardedMutex(v14 + 11);
      *(_BYTE *)(v15 + 40) |= 1u;
      --*(_DWORD *)(*(_QWORD *)(v15 + 16) + 28LL);
    }
    *(_BYTE *)(v15 + 40) |= 0x10u;
    v48 = *(_QWORD *)(v15 + 16);
    if ( !*(_QWORD *)(v48 + 104) )
      NtfsAddPagingIoToFcb(a1, v48, 0LL);
    v49 = *(_QWORD *)(v15 + 16);
    if ( *(_WORD *)(v49 + 32) > 1u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 989368);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989368LL);
    }
    NtfsReleaseFcb(a1, v49);
    *(_BYTE *)(v15 + 40) &= ~0x10u;
  }
  if ( NtfsAcquirePagingResourceExclusive(v20, *(_QWORD *)(v15 + 16), 0) )
  {
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      v22 = *(_QWORD *)(a1 + 8 * i + 40);
      if ( !v22 || v22 == *(_QWORD *)(v15 + 16) )
      {
        *(_QWORD *)(a1 + 8 * i + 40) = *(_QWORD *)(v15 + 16);
        break;
      }
    }
    if ( NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 2) )
    {
      *(_BYTE *)(v15 + 40) |= 0x10u;
      KeReleaseGuardedMutex(v14 + 11);
      *(_BYTE *)(v15 + 40) &= ~1u;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v23, *(_QWORD *)(v15 + 16));
      for ( j = 0; j < 2; ++j )
      {
        if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v15 + 16) )
          *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
      }
      v52 = *(_DWORD *)(a1 + 8);
      if ( (v52 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v52 | 0x100;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 989405);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989405LL);
      }
    }
  }
  else
  {
    v50 = *(_DWORD *)(a1 + 8);
    if ( (v50 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 8) = v50 | 0x100;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 989391);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989391LL);
    }
  }
  if ( (*(_BYTE *)(v15 + 40) & 0x10) == 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(v15 + 16) + 28LL);
    KeReleaseGuardedMutex(v14 + 11);
    *(_BYTE *)(v15 + 40) &= ~1u;
    NtfsAcquirePagingResourceExclusive(v53, *(_QWORD *)(v15 + 16), 1u);
    for ( k = 0; k < 2; ++k )
    {
      v55 = *(_QWORD *)(a1 + 8LL * k + 40);
      if ( !v55 || v55 == *(_QWORD *)(v15 + 16) )
      {
        *(_QWORD *)(a1 + 8LL * k + 40) = *(_QWORD *)(v15 + 16);
        break;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 4);
    KeAcquireGuardedMutex(v14 + 11);
    *(_BYTE *)(v15 + 40) |= 1u;
    --*(_DWORD *)(*(_QWORD *)(v15 + 16) + 28LL);
    KeReleaseGuardedMutex(v14 + 11);
    *(_BYTE *)(v15 + 40) &= ~1u;
  }
  *(_BYTE *)(v15 + 40) |= 0x10u;
  v24 = *(_QWORD *)(v15 + 16);
  if ( (*(_DWORD *)(v24 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v24, 0LL, 0LL);
    v56 = *(_QWORD *)(v15 + 16);
    if ( (*(_DWORD *)(*(_QWORD *)(v56 + 88) + 4456LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v56);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1, v57, v58);
    }
  }
  v25 = *(_QWORD *)(v15 + 16);
  if ( *(_QWORD *)(v18 + 280) != *(_QWORD *)(v25 + 280) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1072103368, 989510);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 989510LL);
  }
  v26 = v72 & 1;
  v27 = NtfsCheckFileForDelete(a1, (__int64)Irp, v71, a8, v25, v26 != 0, a4);
  if ( v27 < 0 || *(_DWORD *)(*(_QWORD *)(v15 + 16) + 20LL) )
  {
    v59 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4646744Eu);
    *PoolWithTag = a1;
    PoolWithTag[1] = v15;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(*(_QWORD *)(v15 + 16), v59, 0);
      v59 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 128
        && *(_WORD *)NextChildScb == 1797
        && (FsRtlCurrentBatchOplock((POPLOCK)NextChildScb + 11) || FsRtlCurrentOplockH((POPLOCK)(v59 + 88))) )
      {
        v62 = FsRtlCheckOplock(
                (POPLOCK)(v59 + 88),
                Irp,
                PoolWithTag,
                NtfsRenameOplockComplete,
                NtfsRenameOplockPrePostIrp);
        if ( v62 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v62, 989580);
          return v62;
        }
      }
    }
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( v27 >= 0 )
      goto LABEL_16;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v27, 989608);
    return (unsigned int)v27;
  }
  else
  {
LABEL_16:
    v28 = *(_BYTE *)(a5 + 65);
    v29 = a9;
    Lcb = NtfsCreateLcb(a1, v71, *(_QWORD *)(v15 + 16), a9, v28, (__int64)&v69);
    if ( v70 )
      v31 = *(_QWORD *)(v70 + 232);
    else
      v31 = 0LL;
    if ( !(unsigned int)TxfCheckForLockConflict(a1, v31, *(_QWORD *)(v15 + 16), 0x10000, 7, 0, 0) )
    {
      result = TxfOpenFileProcessing(a1, *(_QWORD *)(v15 + 16), 0LL, Lcb, 0x10000, 0, 0LL, 0LL, 0LL);
      if ( (_DWORD)result )
        return result;
      if ( v70 )
      {
        result = TxfPrepareFileForPotentialTxLinkDelete(a1);
        if ( (int)result < 0 )
          return result;
      }
      NtfsCleanupLinkForRemoval(*(_QWORD *)(v15 + 16), v71, v26 != 0);
      if ( v70 )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 280LL) + 80LL));
        *(_BYTE *)(v15 + 46) = 1;
      }
      v33 = *(_QWORD *)&v68[2].OldIrql;
      if ( v33 )
      {
        NtfsAcquireExclusiveScbEx(a1, v33);
        *(_BYTE *)(v15 + 40) |= 2u;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v15 + 16) + 160LL) & 0x400) != 0 )
      {
        Blink = (__int64)v68[2].Event.Header.WaitListHead.Blink;
        if ( Blink )
        {
          NtfsAcquireExclusiveScbEx(a1, Blink);
          *(_BYTE *)(v15 + 40) |= 8u;
        }
      }
      if ( v70 )
      {
        v64 = *(_QWORD *)(v15 + 16);
        if ( *(_WORD *)(v64 + 172) == 1 )
        {
          if ( *(_WORD *)(*(_QWORD *)(v64 + 296) + 144LL) )
          {
            if ( !(_BYTE)NtfsStatusDebugFlags )
              return 3221225506LL;
            v46 = 989725;
            goto LABEL_57;
          }
          NtfsPostUsnChangeWithOverrideOption(a1, v64, 0LL, 0LL, 0LL);
        }
        else if ( *(_DWORD *)(Lcb + 32) )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return 3221225506LL;
          v46 = 989749;
          goto LABEL_57;
        }
        TxfDeleteFile(a1, *(_QWORD *)(v15 + 16), v15 + 46, 0LL, 0LL);
        v40 = v71;
LABEL_40:
        v41 = *(_QWORD *)(v15 + 16);
        if ( *(_WORD *)(v41 + 172) != 1 )
        {
          v67 = *(_QWORD *)(Lcb + 208);
          if ( (*(_BYTE *)(v67 + 65) & 3) == 2 )
            v67 = 0LL;
          NtfsPostUsnChangeWithOverrideOption(a1, v41, 0LL, 0LL, v67);
          NtfsCheckpointCurrentTransaction(a1);
          *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) &= ~0x4000u;
          NtfsUpdateFcb(*(_QWORD *)(v15 + 16), 0x80000000LL);
        }
        if ( !v70 )
        {
          v42 = NtfsCreateLcb(a1, v40, *(_QWORD *)(v15 + 16), v29, v28, (__int64)&v69);
          v43 = v42;
          if ( v42 )
          {
            v44 = 0LL;
            v45 = *(_BYTE *)(*(_QWORD *)(v42 + 208) + 65LL) & 3;
            if ( (unsigned __int8)(v45 - 1) <= 1u )
              v44 = NtfsLookupLcbByFlags(*(_QWORD *)(v15 + 16), (unsigned int)(v45 == 1) + 1);
            FsRtlAcquireHeaderMutex(*(_QWORD *)(v43 + 24) + 104LL);
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v43 + 24) + 144LL), 1u);
            NtfsRemovePrefixSafe(v43);
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v43 + 24) + 144LL), 1u);
            FsRtlReleaseHeaderMutex(*(_QWORD *)(v43 + 24) + 104LL);
            if ( (*(_DWORD *)(v43 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 40) + 88LL) + 4976LL),
                *(_DWORD *)(v43 + 200),
                v43);
              *(_DWORD *)(v43 + 200) = 0;
              *(_DWORD *)(v43 + 4) &= ~0x20u;
            }
            *(_DWORD *)(v43 + 4) |= 2u;
            *(_DWORD *)(v43 + 196) = 0;
            *(_DWORD *)(v43 + 172) = 0;
            if ( v44 )
            {
              FsRtlAcquireHeaderMutex(*(_QWORD *)(v44 + 24) + 104LL);
              _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v44 + 24) + 144LL), 1u);
              NtfsRemovePrefixSafe(v44);
              _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v44 + 24) + 144LL), 1u);
              FsRtlReleaseHeaderMutex(*(_QWORD *)(v44 + 24) + 104LL);
              if ( (*(_DWORD *)(v44 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 40) + 88LL) + 4976LL),
                  *(_DWORD *)(v44 + 200),
                  v44);
                *(_DWORD *)(v44 + 200) = 0;
                *(_DWORD *)(v44 + 4) &= ~0x20u;
              }
              *(_DWORD *)(v44 + 4) |= 2u;
              *(_DWORD *)(v44 + 196) = 0;
              *(_DWORD *)(v44 + 172) = 0;
            }
          }
          NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v15 + 16));
          --*(_WORD *)(*(_QWORD *)(v15 + 16) + 172LL);
          --*(_WORD *)(*(_QWORD *)(v15 + 16) + 174LL);
        }
        return 0LL;
      }
      v34 = *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 3;
      v35 = 1;
      if ( (unsigned __int8)(v34 - 1) > 1u )
        v36 = 0LL;
      else
        v36 = NtfsLookupLcbByFlags(*(_QWORD *)(v15 + 16), (unsigned int)(v34 == 1) + 1);
      v37 = *(_QWORD *)(v15 + 16);
      if ( *(_WORD *)(v37 + 172) == (_WORD)v35 )
      {
        LOBYTE(a6) = v35;
        if ( !*(_DWORD *)(v37 + 20) )
        {
          for ( m = 0; m < 2; m += v35 )
          {
            v39 = *(_QWORD *)(a1 + 8LL * m + 40);
            if ( !v39 || v39 == v37 )
            {
              *(_QWORD *)(a1 + 8LL * m + 40) = v37;
              break;
            }
          }
          KeAcquireGuardedMutex(v68 + 11);
          ++*(_DWORD *)(*(_QWORD *)(v15 + 16) + 28LL);
          KeReleaseGuardedMutex(v68 + 11);
          *(_BYTE *)(v15 + 40) |= 0x80u;
          v40 = v71;
          NtfsDeleteFile(a1, 0LL, 0LL);
          goto LABEL_40;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v46 = 989784;
          goto LABEL_57;
        }
      }
      else
      {
        if ( *(_DWORD *)(Lcb + 204) )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return 3221225506LL;
          v46 = 989828;
          goto LABEL_57;
        }
        if ( !v36 || !*(_DWORD *)(v36 + 204) )
        {
          for ( n = 0; n < 2; n += v35 )
          {
            v66 = *(_QWORD *)(a1 + 8LL * n + 40);
            if ( !v66 || v66 == v37 )
            {
              *(_QWORD *)(a1 + 8LL * n + 40) = v37;
              break;
            }
          }
          v40 = v71;
          NtfsRemoveLink(a1, 0LL, 0LL);
          goto LABEL_40;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v46 = 989836;
          goto LABEL_57;
        }
      }
      return 3221225506LL;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 989644);
    return 3222863873LL;
  }
}
