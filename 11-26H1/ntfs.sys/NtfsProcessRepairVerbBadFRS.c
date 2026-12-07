/*
 * XREFs of NtfsProcessRepairVerbBadFRS
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsDecrementCloseCounts
 *     NtfsGetNextChildScb
 *     NtfsPinMftRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseSingleFileLocksInIrpContext
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsReportDirNotify
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbAndScb
 *     NtfsVerifyAndFixFileRecord
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsVerifyAndFixScb
 *     NtfsWalkUpTree
 *     NtfsWriteUsnJournalChanges
 */

void __fastcall NtfsProcessRepairVerbBadFRS(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  __int64 v7; // r13
  __int64 v8; // r15
  unsigned __int16 v9; // cx
  _DWORD *v10; // rbx
  _DWORD *v11; // r12
  unsigned int v12; // edx
  __int64 v13; // rax
  __int64 v14; // r9
  signed __int64 v15; // rdx
  _DWORD *v16; // rax
  bool v17; // zf
  __int64 v18; // r9
  char v19; // bl
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // r9
  unsigned int v23; // ecx
  char v24; // al
  unsigned int v25; // eax
  int v26; // edx
  __int64 v27; // rbx
  _QWORD *NextChildScb; // rax
  __int64 v29; // rcx
  int v30; // r8d
  __int64 v31; // rbx
  __int64 v32; // rax
  int v33; // r8d
  char v34; // bl
  unsigned int v35; // r13d
  unsigned __int16 v36; // ax
  PVOID PoolWithTag; // rsi
  char v38; // di
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v41; // rdx
  int v42; // eax
  PVOID v43; // rcx
  PVOID *v44; // [rsp+20h] [rbp-198h]
  char v45; // [rsp+50h] [rbp-168h]
  char v46; // [rsp+54h] [rbp-164h] BYREF
  char v47; // [rsp+55h] [rbp-163h]
  __int16 v48; // [rsp+56h] [rbp-162h]
  char v49; // [rsp+58h] [rbp-160h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-158h] BYREF
  int v51[2]; // [rsp+68h] [rbp-150h] BYREF
  int v52[2]; // [rsp+70h] [rbp-148h]
  int v53; // [rsp+78h] [rbp-140h] BYREF
  int v54; // [rsp+7Ch] [rbp-13Ch] BYREF
  int v55; // [rsp+80h] [rbp-138h]
  unsigned int v56; // [rsp+84h] [rbp-134h]
  unsigned int v57; // [rsp+88h] [rbp-130h]
  PVOID v58; // [rsp+90h] [rbp-128h] BYREF
  size_t Size; // [rsp+98h] [rbp-120h]
  unsigned __int16 v60; // [rsp+A0h] [rbp-118h]
  unsigned __int16 v61; // [rsp+A2h] [rbp-116h]
  PVOID v62; // [rsp+A8h] [rbp-110h]
  __int64 v63; // [rsp+B0h] [rbp-108h]
  void *v64[10]; // [rsp+C0h] [rbp-F8h] BYREF
  signed __int64 v65; // [rsp+110h] [rbp-A8h]
  __int64 v66; // [rsp+118h] [rbp-A0h]
  _QWORD v67[12]; // [rsp+120h] [rbp-98h] BYREF
  char v68; // [rsp+1C8h] [rbp+10h]
  __int16 v69; // [rsp+1D8h] [rbp+20h] BYREF

  Size = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v51 = *(_QWORD *)(Size + 32);
  v6 = v51[0];
  v7 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)v52 = v7;
  v66 = v7;
  v48 = 0;
  v8 = 0LL;
  v63 = 0LL;
  Bcb = 0LL;
  v68 = 0;
  LOBYTE(v6) = 0;
  v55 = v6;
  v53 = 0;
  v58 = 0LL;
  v69 = 0;
  v54 = 0;
  v62 = 0LL;
  memset(v67, 0, 0x58uLL);
  v47 = 1;
  v9 = *(_WORD *)(Size + 2) | 0x10;
  *(_WORD *)(Size + 2) = v9;
  v10 = (_DWORD *)(a2 + 16);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 0x61B5u, L"%I64x%x%x", *(_QWORD *)v51, v9, *v10);
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v11 = (_DWORD *)(a2 + 16);
  v12 = v51[0];
  if ( v51[0] == 6 )
  {
    goto LABEL_7;
  }
  v13 = *(_QWORD *)(v7 + 176);
  if ( v13 && v51[0] == *(_DWORD *)(*(_QWORD *)(v13 + 184) + 8LL) )
  {
    v11 = (_DWORD *)(a2 + 16);
LABEL_7:
    _InterlockedAdd((_DWORD *)&xmmword_140098E70 + 2, 1u);
    *v10 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15974;
    *(_QWORD *)(a3 + 96) |= 0x8000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v12 = v51[0];
  }
  v65 = (unsigned __int64)v12 << *(_BYTE *)(*(_QWORD *)v52 + 492LL);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v52 + 48LL) + 184LL), 0LL, 0);
  v45 = 1;
  v14 = *(_QWORD *)v52;
  v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v52 + 48LL) + 32LL);
  v16 = (_DWORD *)(a2 + 16);
  v17 = v65 == v15;
  if ( v65 >= v15 )
  {
    goto LABEL_100;
  }
  v16 = v11;
  if ( LOWORD(v51[1]) )
  {
    v17 = v65 == v15;
LABEL_100:
    if ( v17 && LOWORD(v51[1]) )
    {
      _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
    }
    *v16 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16016;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 4uLL;
    v20 = v14;
    goto LABEL_104;
  }
  NtfsQueryMftRecord(a1, *(__int64 *)v52, v51, *(__int64 *)v52, &v69, 0LL, &v54);
  if ( (*v10 & 0x400) != 0
    && (*(_QWORD *)(a2 + 64) & 0xFFFFFFFFFFFFLL) != 0
    && (NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v52 + 48LL) + 184LL), 0),
        v19 = NtfsRepairDeleteIndexEntryByFileReference((_QWORD *)a1, (__int64 *)(a2 + 64), v51, v18, a3),
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v52 + 48LL) + 184LL), 0LL, 0),
        v45 = 1,
        v19) )
  {
    *(_DWORD *)(a3 + 12) |= 0x20u;
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    *(_QWORD *)(a3 + 80) |= 1uLL;
    NtfsRepairLogAddMsg(a3, 0x69D6u, L"%I64x%I64x", *(_QWORD *)(a2 + 64), *(_QWORD *)v51);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
    if ( (v54 & 1) == 0 )
    {
LABEL_14:
      v20 = *(_QWORD *)v52;
      goto LABEL_104;
    }
  }
  else if ( (v54 & 1) == 0 )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16146;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    goto LABEL_14;
  }
  if ( (v54 & 2) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)&xmmword_140098E70, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16165;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 8uLL;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(a3 + 12) & 0x20) != 0 )
  {
    HIWORD(v51[1]) = v69;
    *(_WORD *)(a2 + 62) = v69;
  }
  v20 = *(_QWORD *)v52;
  if ( v69 != HIWORD(v51[1]) )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16189;
LABEL_24:
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 2uLL;
    goto LABEL_104;
  }
  LODWORD(v44) = 38;
  v8 = NtfsCreateFcb(a1, *(__int64 *)v52, 0LL, *(_QWORD *)v51, v44, &v53);
  v63 = v8;
  v21 = (unsigned __int8)v55;
  if ( (v53 & 4) != 0 )
  {
    v21 = 1;
  }
  v55 = v21;
  if ( (v53 & 2) != 0 )
  {
    *(_QWORD *)(a1 + 16) |= 0x8000000uLL;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030881LL);
  }
  if ( v8 == *(_QWORD *)(*(_QWORD *)(v20 + 48) + 184LL) || v8 == *(_QWORD *)(*(_QWORD *)(v20 + 56) + 184LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_140098E70 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16246;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v20 + 48) + 184LL), 0);
  v45 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v8, 0LL, 0);
  v68 = 1;
  v23 = 0;
  v56 = 0;
  while ( v23 < 2 )
  {
    if ( *(_QWORD *)(a1 + 8LL * v23 + 48) == v8 )
    {
      v24 = 1;
      LOBYTE(v48) = 1;
      goto LABEL_38;
    }
    v56 = ++v23;
  }
  v24 = 0;
  LOBYTE(v48) = 0;
LABEL_38:
  HIBYTE(v48) = v24;
  if ( a1 )
  {
    v25 = 0;
    v57 = 0;
    while ( v25 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v25 + 48) == v8 )
      {
        *(_QWORD *)(a1 + 8LL * v25 + 48) = 0LL;
      }
      v57 = ++v25;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  *(_DWORD *)(v8 + 4) |= 0x400000u;
  LOBYTE(v22) = 1;
  NtfsPinMftRecord(a1, v20, (unsigned int *)v51, v22, &Bcb, &v58, 0LL);
  v26 = *(_DWORD *)(v8 + 4);
  if ( (v26 & 0x2000001) != 0 )
  {
    *(_QWORD *)(a1 + 16) |= 0x8000000uLL;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030965LL);
  }
  if ( (*((_BYTE *)v58 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16330;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    goto LABEL_104;
  }
  if ( *((_WORD *)v58 + 8) != HIWORD(v51[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16348;
    goto LABEL_24;
  }
  if ( (v26 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_140098E70 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16363;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
  }
  if ( (*(_BYTE *)(v8 + 4) & 4) != 0 && (v53 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_140098E70 + 3, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16378;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
  }
  NtfsVerifyAndFixMftBitmap((_QWORD *)a1, (_QWORD *)(v8 + 8), a3);
  v27 = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v8, v27, 0);
    v27 = (__int64)NextChildScb;
    if ( !NextChildScb )
    {
      break;
    }
    if ( (NextChildScb[64] & 0x42) == 2 )
    {
      *(_DWORD *)(a2 + 16) |= 0x4000u;
    }
    if ( (NextChildScb[64] & 0x1000040) == 0 )
    {
      NtfsVerifyAndFixScb((_QWORD *)a1, (__int64)NextChildScb, a2, (__int64 *)a3);
    }
  }
  v67[2] = Bcb;
  v67[1] = v58;
  Bcb = 0LL;
  NtfsVerifyAndFixFileRecord((_QWORD *)a1, (_QWORD *)v8, (LARGE_INTEGER *)v58, (__int64)v67, a2, (int *)a3);
  NtfsCleanupAttributeContext(v29, v67);
  v47 = 0;
  v30 = *(_DWORD *)(a3 + 12);
  if ( (v30 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb(a1, v8, v30, *(unsigned __int16 *)(Size + 2));
  }
  v31 = *(_QWORD *)v52 + 656LL;
  ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)v52 + 656LL), 0);
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
  v32 = ExReleasePushLockEx(v31, 0LL);
  LOBYTE(v32) = 0;
  v55 = v32;
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  v20 = *(_QWORD *)v52;
  if ( *(_QWORD *)(*(_QWORD *)v52 + 40LL) )
  {
    v33 = *(_DWORD *)(a3 + 8);
    if ( v33 )
    {
      if ( *(_DWORD *)(a3 + 20) && (*(_DWORD *)(a3 + 12) & 2) == 0 )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v8, v33, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      }
    }
  }
  if ( *(_DWORD *)(v20 + 2436) && (*(_DWORD *)(a3 + 12) & 2) == 0 && (*(_DWORD *)a3 || *(_DWORD *)(a3 + 4)) )
  {
    LOBYTE(v69) = 0;
    v34 = 0;
    memset(v64, 0, 0x48uLL);
    LODWORD(v64[0]) = 3;
    LOBYTE(v64[4]) = v51[0] == 5;
    v64[3] = (void *)0x5000000000005LL;
    NtfsWalkUpTree(
      a1,
      v8,
      (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD *, __int64))NtfsBuildRelativeName,
      (__int64)v64,
      0);
    v35 = (unsigned __int16)(LOWORD(v64[1]) - WORD2(v64[4]));
    v36 = v35 - 2;
    if ( v35 < 4 )
    {
      v36 = LOWORD(v64[1]) - WORD2(v64[4]);
    }
    Size = v36;
    v61 = v36;
    v60 = v36;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v36, 'HFtN');
    v62 = PoolWithTag;
    if ( PoolWithTag && v64[8] )
    {
      memmove(PoolWithTag, v64[2], Size);
      NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v64[8] + 23), 0LL, 5);
      v34 = 1;
      NtfsReportDirNotify(
        a1,
        (__int64)v64[8],
        *(_QWORD *)(v8 + 96),
        (unsigned __int16 *)&v64[1],
        v35,
        0LL,
        *(_DWORD *)a3,
        *(_DWORD *)(a3 + 4),
        0LL,
        v8);
    }
    if ( v64[8] )
    {
      if ( !v34 )
      {
        NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v64[8] + 23), 0LL, 5);
      }
      NtfsDecrementCloseCounts(a1, (__int64)v64[8], 0LL, 0, 0, 0, (char *)&v69);
      if ( !(_BYTE)v69 )
      {
        NtfsReleaseFcbEx(a1, *((_QWORD *)v64[8] + 23), 0);
      }
    }
    if ( v64[2] )
    {
      ExFreePoolWithTag(v64[2], 0);
      v64[2] = 0LL;
    }
    if ( PoolWithTag )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      v62 = 0LL;
    }
    v20 = *(_QWORD *)v52;
  }
  if ( (*(_DWORD *)(a3 + 12) & 2) != 0 && !*(_DWORD *)(v8 + 24) )
  {
    v49 = 0;
    NtfsTeardownStructures(a1, v8, 0LL, 1, &v49);
    if ( v49 )
    {
      v38 = 0;
      goto LABEL_105;
    }
  }
LABEL_104:
  v38 = v68;
LABEL_105:
  if ( v8 )
  {
    if ( v38 && (_BYTE)v48 )
    {
      for ( i = 0; i < 2; ++i )
      {
        if ( *(_QWORD *)(a1 + 8LL * i + 48) )
        {
          NtfsReleaseSingleFileLocksInIrpContext(a1);
          break;
        }
      }
      for ( j = 0; j < 2; ++j )
      {
        v41 = *(_QWORD *)(a1 + 8LL * j + 48);
        if ( !v41 || v41 == v8 )
        {
          *(_QWORD *)(a1 + 8LL * j + 48) = v8;
          break;
        }
      }
    }
    if ( (_BYTE)v55 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v8 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v8 + 96) + 656LL, 0LL);
    }
    if ( v38 )
    {
      v42 = *(_DWORD *)(v8 + 8);
      if ( (!v42 || v42 == 6) && !*(_WORD *)(v8 + 12) )
      {
        NtfsReleaseFcbWithPaging(a1, v8);
        v38 = 0;
      }
      if ( v38 && !*(_DWORD *)(a1 + 28) && ((*(_BYTE *)(v8 + 4) & 1) != 0 || (v53 & 1) == 0) && !*(_DWORD *)(v8 + 24) )
      {
        v46 = 0;
        NtfsTeardownStructures(a1, v8, 0LL, 1, &v46);
      }
    }
  }
  v43 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v47 )
  {
    NtfsCleanupAttributeContext((__int64)v43, v67);
  }
  if ( v45 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v20 + 48) + 184LL), 0);
  }
}
