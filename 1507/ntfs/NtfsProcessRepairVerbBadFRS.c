/*
 * XREFs of NtfsProcessRepairVerbBadFRS @ 0x1C0199280
 * Callers:
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 * Callees:
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0003A1C (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000D640 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbAndScb @ 0x1C003EB2C (NtfsUpdateFcbAndScb.c)
 *     NtfsPinMftRecord @ 0x1C0096BF0 (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsWalkUpTree @ 0x1C00C2320 (NtfsWalkUpTree.c)
 *     NtfsReadMftRecord @ 0x1C00C53B0 (NtfsReadMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsReportDirNotify @ 0x1C00F0688 (NtfsReportDirNotify.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C019F5F0 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C019FA5C (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairLogAddMsg @ 0x1C01A16D4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01A2A78 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01A51CC (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01A6440 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C01A6834 (NtfsVerifyAndFixScb.c)
 */

void __fastcall NtfsProcessRepairVerbBadFRS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r13
  _DWORD *Fcb; // r15
  unsigned __int16 v8; // cx
  unsigned int v9; // edx
  __int64 v10; // rax
  signed __int64 v11; // rcx
  bool v12; // zf
  char v13; // bl
  unsigned int v14; // ecx
  unsigned int v15; // eax
  _BYTE *v16; // rbx
  int v17; // edx
  __int64 v18; // rbx
  _QWORD *NextChildScb; // rax
  __int64 v20; // rcx
  int v21; // r8d
  int v22; // r8d
  unsigned int v23; // ebx
  unsigned __int16 v24; // ax
  unsigned int v25; // r14d
  PVOID PoolWithTag; // rax
  unsigned int v27; // ecx
  _QWORD *v28; // rax
  unsigned int i; // ecx
  _DWORD *v30; // rdx
  int v31; // eax
  PVOID v32; // rcx
  char v33; // [rsp+51h] [rbp-157h]
  char v34; // [rsp+52h] [rbp-156h]
  char v35; // [rsp+53h] [rbp-155h]
  char v36; // [rsp+54h] [rbp-154h]
  char v37; // [rsp+55h] [rbp-153h]
  PVOID Bcb; // [rsp+58h] [rbp-150h] BYREF
  int v39[2]; // [rsp+60h] [rbp-148h] BYREF
  _DWORD *v40; // [rsp+68h] [rbp-140h]
  char v41[8]; // [rsp+70h] [rbp-138h] BYREF
  PVOID v42[2]; // [rsp+78h] [rbp-130h] BYREF
  unsigned int v43; // [rsp+88h] [rbp-120h]
  unsigned int v44; // [rsp+8Ch] [rbp-11Ch]
  unsigned __int16 v45; // [rsp+90h] [rbp-118h]
  unsigned __int16 v46; // [rsp+92h] [rbp-116h]
  PVOID P; // [rsp+98h] [rbp-110h]
  __int64 v48; // [rsp+A0h] [rbp-108h]
  void *v49[10]; // [rsp+B0h] [rbp-F8h] BYREF
  signed __int64 v50; // [rsp+100h] [rbp-A8h]
  _QWORD v51[19]; // [rsp+110h] [rbp-98h] BYREF
  char v52; // [rsp+1B8h] [rbp+10h] BYREF
  char v53; // [rsp+1C8h] [rbp+20h] BYREF

  v48 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v39 = *(_QWORD *)(v48 + 32);
  v6 = *(_QWORD *)(a1 + 64);
  v42[1] = (PVOID)v6;
  v36 = 0;
  Fcb = 0LL;
  v40 = 0LL;
  Bcb = 0LL;
  v33 = 0;
  v35 = 0;
  P = 0LL;
  memset(v51, 0, 0x58uLL);
  v37 = 1;
  v8 = *(_WORD *)(v48 + 2) | 0x10;
  *(_WORD *)(v48 + 2) = v8;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25013LL, L"%I64x%x%x", *(_QWORD *)v39, v8, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v9 = v39[0];
  if ( v39[0] == 6 || (v10 = *(_QWORD *)(v6 + 168)) != 0 && v39[0] == *(_DWORD *)(*(_QWORD *)(v10 + 168) + 8LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C0070530 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15395;
    *(_QWORD *)(a3 + 96) |= 0x8000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v9 = v39[0];
    Fcb = v40;
  }
  v50 = (unsigned __int64)v9 << *(_BYTE *)(v6 + 476);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL), 0LL, 0);
  v34 = 1;
  v11 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 32LL);
  v12 = v50 == v11;
  if ( v50 >= v11 )
    goto LABEL_96;
  if ( LOWORD(v39[1]) )
  {
    v12 = v50 == v11;
LABEL_96:
    if ( v12 && LOWORD(v39[1]) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      Fcb = v40;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15437;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 4uLL;
    goto LABEL_100;
  }
  NtfsReadMftRecord(a1, v6, v39, 0LL, 0, &Bcb, v42);
  if ( (*(_DWORD *)(a2 + 16) & 0x400) == 0 )
    goto LABEL_14;
  if ( (*(_QWORD *)(a2 + 64) & 0xFFFFFFFFFFFFLL) == 0 )
    goto LABEL_14;
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL));
  v13 = NtfsRepairDeleteIndexEntryByFileReference(a1, a3);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL), 0LL, 0);
  v34 = 1;
  if ( !v13
    || (*(_DWORD *)(a3 + 12) |= 0x20u,
        *(_QWORD *)(a2 + 112) |= 0x400uLL,
        *(_QWORD *)(a3 + 80) |= 1uLL,
        NtfsRepairLogAddMsg(a3, 27094LL, L"%I64x%I64x", *(_QWORD *)(a2 + 64), *(_QWORD *)v39),
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3),
        (*((_BYTE *)v42[0] + 22) & 1) != 0) )
  {
LABEL_14:
    if ( (*((_BYTE *)v42[0] + 22) & 1) == 0 )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15567;
      *(_QWORD *)(a3 + 96) |= 0x800uLL;
LABEL_16:
      *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_17:
      Fcb = v40;
      goto LABEL_100;
    }
    if ( *((_QWORD *)v42[0] + 4) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0070530);
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15586;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      *(_QWORD *)(a2 + 112) |= 8uLL;
      goto LABEL_17;
    }
    if ( (*(_DWORD *)(a3 + 12) & 0x20) != 0 )
    {
      HIWORD(v39[1]) = *((_WORD *)v42[0] + 8);
      *(_WORD *)(a2 + 62) = HIWORD(v39[1]);
    }
    if ( *((_WORD *)v42[0] + 8) != HIWORD(v39[1]) )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15610;
LABEL_24:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_17;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
    Fcb = NtfsCreateFcb(a1, v6, 0LL, *(__int64 *)v39, 6, v41);
    v40 = Fcb;
    if ( (v41[0] & 2) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3030300);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030300LL);
    }
    if ( Fcb == *(_DWORD **)(*(_QWORD *)(v6 + 48) + 168LL) || Fcb == *(_DWORD **)(*(_QWORD *)(v6 + 56) + 168LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C0070530 + 2);
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15664;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairRedirect(a1, a2, a3, 0LL);
      Fcb = v40;
    }
    ++Fcb[7];
    v35 = 1;
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 2) )
    {
      v33 = 1;
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL));
      v34 = 0;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
    }
    else
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL));
      v34 = 0;
      NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 0);
      v33 = 1;
    }
    v14 = 0;
    v43 = 0;
    while ( v14 < 2 )
    {
      if ( *(_DWORD **)(a1 + 8LL * v14 + 40) == Fcb )
      {
        v36 = 1;
        goto LABEL_43;
      }
      v43 = ++v14;
    }
    v36 = 0;
LABEL_43:
    if ( a1 )
    {
      v15 = 0;
      v44 = 0;
      while ( v15 < 2 )
      {
        if ( *(_DWORD **)(a1 + 8LL * v15 + 40) == Fcb )
          *(_QWORD *)(a1 + 8LL * v15 + 40) = 0LL;
        v44 = ++v15;
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    v16 = Fcb + 1;
    Fcb[1] |= 0x400000u;
    NtfsPinMftRecord(a1, v6, v39, 1, &Bcb, (__int64 *)v42, 0LL);
    v17 = Fcb[1];
    if ( (v17 & 0x2000001) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3030405);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030405LL);
    }
    if ( (*((_BYTE *)v42[0] + 22) & 1) == 0 )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15770;
      *(_QWORD *)(a3 + 96) |= 0x4000uLL;
      goto LABEL_16;
    }
    if ( *((_WORD *)v42[0] + 8) != HIWORD(v39[1]) )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15788;
      goto LABEL_24;
    }
    if ( (v17 & 0x20100) != 0 )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C0070530 + 2);
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15803;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairRedirect(a1, a2, a3, 0LL);
      Fcb = v40;
    }
    if ( (v41[0] & 1) != 0 && (*v16 & 4) != 0 )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C0070530 + 3);
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15818;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairRedirect(a1, a2, a3, 0LL);
      Fcb = v40;
    }
    NtfsVerifyAndFixMftBitmap(a1, Fcb + 2, a3);
    v18 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb((__int64)Fcb, v18, 0);
      v18 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( (NextChildScb[62] & 0x42) == 2 )
        *(_DWORD *)(a2 + 16) |= 0x4000u;
      if ( (NextChildScb[62] & 0x1000040) == 0 )
        NtfsVerifyAndFixScb(a1, NextChildScb, a2, a3);
    }
    v51[2] = Bcb;
    v51[1] = v42[0];
    Bcb = 0LL;
    NtfsVerifyAndFixFileRecord(a1, a2, a3);
    NtfsCleanupAttributeContext(v20, v51);
    v37 = 0;
    v21 = *(_DWORD *)(a3 + 12);
    if ( (v21 & 1) != 0 )
      NtfsUpdateFcbAndScb(a1, (__int64)Fcb, v21);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
    --Fcb[7];
    v35 = 0;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v22 = *(_DWORD *)(a3 + 8);
      if ( v22 )
      {
        if ( *(_DWORD *)(a3 + 20) && (*(_DWORD *)(a3 + 12) & 2) == 0 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, (__int64)Fcb, v22, 0, 0LL, 0LL, 0LL);
          NtfsWriteUsnJournalChanges((_DWORD *)a1);
          NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
        }
      }
    }
    if ( *(_DWORD *)(v6 + 2388) && (*(_DWORD *)(a3 + 12) & 2) == 0 && (*(_DWORD *)a3 || *(_DWORD *)(a3 + 4)) )
    {
      memset(v49, 0, 0x48uLL);
      LODWORD(v49[0]) = 1;
      LOBYTE(v49[4]) = v39[0] == 5;
      v49[3] = (void *)RootIndexFileReference;
      NtfsWalkUpTree(
        a1,
        (__int64)Fcb,
        (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))NtfsBuildRelativeName,
        (__int64)v49);
      v23 = (unsigned __int16)(LOWORD(v49[1]) - WORD2(v49[4]));
      v24 = v23 - 2;
      if ( v23 < 4 )
        v24 = LOWORD(v49[1]) - WORD2(v49[4]);
      v46 = v24;
      v45 = v24;
      v25 = v24;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v24, 0x4846744Eu);
      P = PoolWithTag;
      if ( PoolWithTag )
      {
        memmove(PoolWithTag, v49[2], v25);
        NtfsReportDirNotify(
          a1,
          0LL,
          *((_QWORD *)Fcb + 11),
          (unsigned __int16 *)&v49[1],
          v23,
          0LL,
          *(_DWORD *)a3,
          *(_DWORD *)(a3 + 4),
          0LL);
      }
    }
    if ( (*(_DWORD *)(a3 + 12) & 2) != 0 && !Fcb[6] )
    {
      NtfsTeardownStructures(a1, (__int64)Fcb, 0LL, 1u, &v53);
      if ( v53 )
        v33 = 0;
    }
  }
LABEL_100:
  if ( Fcb )
  {
    if ( v33 && v36 )
    {
      v27 = 0;
      v28 = (_QWORD *)(a1 + 40);
      while ( !*v28 )
      {
        ++v27;
        ++v28;
        if ( v27 >= 2 )
          goto LABEL_108;
      }
      NtfsReleaseSingleFileLocksInIrpContext(a1);
LABEL_108:
      for ( i = 0; i < 2; ++i )
      {
        v30 = *(_DWORD **)(a1 + 8LL * i + 40);
        if ( !v30 || v30 == Fcb )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = Fcb;
          break;
        }
      }
    }
    if ( v35 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
      --Fcb[7];
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 616));
    }
    if ( v33 )
    {
      v31 = Fcb[2];
      if ( (!v31 || v31 == 6) && !*((_WORD *)Fcb + 6) )
      {
        NtfsReleaseFcbWithPaging(a1, (__int64)Fcb);
        v33 = 0;
      }
      if ( v33 && !*(_DWORD *)(a1 + 20) && ((Fcb[1] & 1) != 0 || (v41[0] & 1) == 0) && !Fcb[6] )
        NtfsTeardownStructures(a1, (__int64)Fcb, 0LL, 1u, &v52);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v32 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v37 )
    NtfsCleanupAttributeContext((__int64)v32, v51);
  if ( v34 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL));
}
