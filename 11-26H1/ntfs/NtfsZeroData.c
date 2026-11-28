/*
 * XREFs of NtfsZeroData @ 0x14026C778
 * Callers:
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D1328 (NtfsQueryDaxExtentsInternal.c)
 *     TxfRedoWriteFile @ 0x14010FF8C (TxfRedoWriteFile.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseRangeInternal @ 0x14000E840 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1400123B0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsAcquireRange @ 0x140014940 (NtfsAcquireRange.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001EC90 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1400321C4 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsZeroEndOfSectorCached @ 0x1400323EC (NtfsZeroEndOfSectorCached.c)
 *     NtfsHasEOFLockWaiters @ 0x1400334E4 (NtfsHasEOFLockWaiters.c)
 *     NtfsHasPagingResourceWaiters @ 0x140036768 (NtfsHasPagingResourceWaiters.c)
 *     NtfsZeroDaxRange @ 0x1400C5454 (NtfsZeroDaxRange.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateVdlAndSnapshot @ 0x14024A71C (NtfsUpdateVdlAndSnapshot.c)
 */

char NtfsZeroData(__int64 a1, __int64 a2, _FILE_OBJECT *a3, char *a4, __int64 a5, __int64 a6, ...)
{
  _FILE_OBJECT *v7; // r10
  __int64 v10; // rcx
  int v11; // r13d
  __int64 v12; // r12
  int v13; // r9d
  int v14; // r15d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r11
  int v18; // eax
  int v19; // eax
  PIRP TopLevelIrp; // rax
  _DWORD *v21; // r14
  int v22; // eax
  char v23; // di
  LONGLONG v24; // rax
  LONGLONG QuadPart; // r8
  char *v26; // rcx
  bool v27; // cc
  LARGE_INTEGER v28; // rax
  bool HasEOFLockWaiters; // al
  __int64 v30; // rcx
  signed __int64 v31; // r8
  __int64 v32; // rcx
  LARGE_INTEGER v33; // rax
  BOOLEAN v34; // di
  _FILE_OBJECT *v35; // r15
  BOOLEAN v36; // al
  LONGLONG v37; // rdi
  __int64 v38; // r13
  char v39; // r12
  __int64 v40; // rdx
  BOOLEAN v41; // di
  __int64 v42; // rcx
  BOOLEAN v43; // al
  char v45; // [rsp+41h] [rbp-97h]
  BOOLEAN Wait; // [rsp+44h] [rbp-94h]
  LARGE_INTEGER StartOffset; // [rsp+48h] [rbp-90h] BYREF
  LARGE_INTEGER v48; // [rsp+50h] [rbp-88h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+58h] [rbp-80h] BYREF
  LARGE_INTEGER v50; // [rsp+60h] [rbp-78h] BYREF
  int v51; // [rsp+68h] [rbp-70h] BYREF
  __int64 v52; // [rsp+70h] [rbp-68h]
  int v53[8]; // [rsp+78h] [rbp-60h] BYREF
  signed __int64 v54; // [rsp+98h] [rbp-40h]
  va_list va; // [rsp+110h] [rbp+38h] BYREF

  va_start(va, a6);
  v7 = a3;
  v50.QuadPart = 0LL;
  v45 = 0;
  memset(v53, 0, sizeof(v53));
  v10 = *(_QWORD *)(a2 + 192);
  v52 = v10;
  StartOffset.QuadPart = 0LL;
  v48.QuadPart = 0LL;
  EndOffset.QuadPart = 0LL;
  v11 = *(_DWORD *)(a2 + 452);
  v51 = 0;
  v12 = 0x1000000LL;
  if ( byte_1400993DA != 1 )
    v12 = 0x2000000LL;
  v13 = *(_DWORD *)(a1 + 12) & 1;
  Wait = v13;
  v14 = *(_DWORD *)(v10 + 364);
  v15 = -v14;
  v16 = v15 & (unsigned __int64)&a4[v14 - 1];
  StartOffset.QuadPart = v16;
  v17 = a5;
  v48.QuadPart = v15 & (unsigned __int64)&a4[v14 - 1 + a5];
  if ( !v11 && (char *)v16 != a4 )
  {
    v18 = *(_DWORD *)(a2 + 200);
    if ( (v18 & 8) == 0 )
    {
      if ( (v18 & 0x20000) != 0
        || ((v19 = *(_DWORD *)(a1 + 436),
             LOBYTE(v16) = (v19 & 0x80008) != 0,
             ((unsigned __int8)v16 & ((v19 & 0x40) == 0)) == 0)
         || *(_QWORD *)(a1 + 112))
        && ((a1 != *(_QWORD *)(a1 + 144) || (TopLevelIrp = IoGetTopLevelIrp(), v7 = a3, !*(_BYTE *)TopLevelIrp))
         && *(_QWORD *)(a1 + 112)
         || !*((_QWORD *)v7 + 6)
         || (*(_BYTE *)(a2 + 4) & 0x20) != 0) )
      {
        if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
          NtfsZeroDaxRange(a1, a2, (__int64)v7, a4, (char *)StartOffset.QuadPart, a6, &v51, (__int64 *)va);
        else
          NtfsZeroEndOfSectorNonCached(a1, *(_QWORD *)(a1 + 112), a2, (__int64)a4);
      }
      else
      {
        NtfsZeroEndOfSectorCached(v16, (__int64)v7, a2, a4);
      }
      v7 = a3;
      LOBYTE(v13) = Wait;
      v17 = a5;
    }
  }
  v21 = (_DWORD *)(a2 + 200);
  v22 = *(_DWORD *)(a2 + 200);
  if ( (v22 & 0x80000) == 0 )
  {
    if ( *(__int16 *)(a2 + 460) >= 0 )
      goto LABEL_23;
    v21 = (_DWORD *)(a2 + 200);
  }
  if ( (v22 & 8) != 0 )
  {
LABEL_23:
    v23 = 1;
    if ( StartOffset.QuadPart != v48.QuadPart )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 4LL) |= 4u;
      while ( 1 )
      {
        v24 = v48.QuadPart - StartOffset.QuadPart;
        if ( (*v21 & 0x20000) != 0 )
        {
          if ( v24 <= 0x40000000 )
            QuadPart = v48.QuadPart;
          else
            QuadPart = StartOffset.QuadPart + 0x40000000;
          EndOffset.QuadPart = QuadPart;
          v26 = &a4[v17];
          if ( QuadPart <= (__int64)&a4[v17] )
            v26 = (char *)QuadPart;
          NtfsZeroDaxRange(a1, a2, (__int64)v7, (char *)StartOffset.QuadPart, v26, a6, &v51, (__int64 *)va);
        }
        else
        {
          v27 = v24 <= v12;
          v28.QuadPart = v12 + StartOffset.QuadPart;
          if ( v27 )
            v28 = v48;
          EndOffset = v28;
          v23 = CcZeroData(v7, &StartOffset, &EndOffset, v13);
        }
        if ( !v23 )
          break;
        StartOffset = EndOffset;
        if ( EndOffset.QuadPart == v48.QuadPart )
          break;
        if ( (*(_DWORD *)(v52 + 24) & 0x40000) != 0 )
        {
          v7 = a3;
          LOBYTE(v13) = Wait;
          v17 = a5;
          if ( a1 != *(_QWORD *)(a1 + 144) )
            continue;
        }
        if ( NtfsHasPagingResourceWaiters(a2) )
          break;
        HasEOFLockWaiters = NtfsHasEOFLockWaiters(a1, a2);
        v7 = a3;
        LOBYTE(v13) = Wait;
        v17 = a5;
        if ( HasEOFLockWaiters )
          break;
      }
      v23 = 0;
      v30 = -v14 & (unsigned __int64)&a4[v14 - 1];
      v31 = StartOffset.QuadPart;
      if ( StartOffset.QuadPart != v30 )
      {
        v54 = 0LL;
        v23 = StartOffset.QuadPart == v48.QuadPart;
        if ( StartOffset.QuadPart > (__int64)&a4[a5] )
          v31 = (signed __int64)&a4[a5];
        v54 = v31;
        if ( (*(_DWORD *)(a1 + 16) & 0x20000000) != 0 )
        {
          if ( v31 > *(_QWORD *)(a2 + 32) )
            v31 = *(_QWORD *)(a2 + 32);
          v54 = v31;
        }
        NtfsUpdateVdlAndSnapshot(v30, a2, v31);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
    goto LABEL_99;
  }
  v32 = -v11;
  v33 = v48;
  if ( (v32 & (StartOffset.QuadPart + v11 - 1)) < v48.QuadPart )
    v33.QuadPart = v32 & (StartOffset.QuadPart + v11 - 1);
  v50 = v33;
  if ( v33.QuadPart <= StartOffset.QuadPart )
  {
    v35 = a3;
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 448) || (*(_WORD *)(a2 + 460) & 0x80FF) != 0)
      && *(_QWORD *)(a2 + 16)
      && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 184) + 112LL))
      && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) )
    {
      v34 = Wait;
      NtfsAcquireRange(
        a1,
        a2,
        StartOffset.QuadPart,
        v50.QuadPart - StartOffset.QuadPart,
        (4 * Wait) | 0x10,
        (__int64)v53);
    }
    else
    {
      v34 = Wait;
    }
    if ( NtfsIsCompressionUnitFullySparse(a1, a2, StartOffset.QuadPart >> *(_BYTE *)(v52 + 488)) )
    {
      if ( (v53[0] & 3) != 0 )
        NtfsReleaseRangeInternal(v53);
      v36 = 1;
      v35 = a3;
    }
    else
    {
      if ( (v53[0] & 3) != 0 )
        NtfsReleaseRangeInternal(v53);
      v35 = a3;
      v36 = CcZeroData(a3, &StartOffset, &v50, v34);
    }
    v23 = v36;
    if ( !v36 )
      goto LABEL_99;
    StartOffset = v50;
  }
  v37 = v48.QuadPart & -v11;
  v38 = v52;
  if ( v37 > StartOffset.QuadPart )
  {
    v50.QuadPart = ((v37 + *(unsigned int *)(v52 + 480)) >> *(_BYTE *)(v52 + 488)) - 1;
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) )
    {
      v39 = 0;
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      v39 = 1;
      v45 = 1;
    }
    NtfsDeleteAllocation(
      a1,
      v35,
      (struct _CC_FILE_SIZES *)a2,
      (StartOffset.QuadPart + *(unsigned int *)(v38 + 480)) >> *(_BYTE *)(v38 + 488),
      v50.QuadPart,
      1,
      1);
    if ( *(_BYTE *)(a2 + 460) )
      *(_QWORD *)(a2 + 464) = v37;
    NtfsCheckpointCurrentTransaction(a1);
    NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(a2 + 184));
    if ( v39 )
    {
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v40 = *(_QWORD *)(a1 + 152);
        if ( v40 == a1 + 152 )
          break;
        NtfsReleaseFcbEx(a1, v40 - 80, 0);
      }
      v45 = 0;
    }
    if ( (*(_DWORD *)(a2 + 200) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 160LL) = *(_QWORD *)(a2 + 472);
      *(_DWORD *)(*(_QWORD *)(a2 + 184) + 184LL) |= 0x40000000u;
    }
    StartOffset.QuadPart = v37;
  }
  if ( v48.QuadPart <= StartOffset.QuadPart )
    goto LABEL_98;
  if ( (*(_DWORD *)(a2 + 448) || (*(_WORD *)(a2 + 460) & 0x80FF) != 0)
    && *(_QWORD *)(a2 + 16)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 184) + 112LL)) )
  {
    v41 = Wait;
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) )
      NtfsAcquireRange(
        a1,
        a2,
        StartOffset.QuadPart,
        v48.QuadPart - StartOffset.QuadPart,
        (4 * Wait) | 0x10,
        (__int64)v53);
  }
  else
  {
    v41 = Wait;
  }
  if ( NtfsIsCompressionUnitFullySparse(a1, a2, v48.QuadPart >> *(_BYTE *)(v38 + 488)) )
  {
    v43 = 1;
  }
  else
  {
    if ( (v53[0] & 3) != 0 )
      NtfsReleaseRangeInternal(v53);
    v43 = CcZeroData(v35, &StartOffset, &v48, v41);
  }
  v23 = v43;
  if ( v43 )
  {
    NtfsUpdateVdlAndSnapshot(v42, a2, (signed __int64)&a4[a5]);
    NtfsCheckpointCurrentTransaction(a1);
LABEL_98:
    v23 = 1;
  }
LABEL_99:
  if ( (v53[0] & 3) != 0 )
    NtfsReleaseRangeInternal(v53);
  *(_DWORD *)(*(_QWORD *)(a1 + 144) + 4LL) &= ~4u;
  if ( v45 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  return v23;
}
