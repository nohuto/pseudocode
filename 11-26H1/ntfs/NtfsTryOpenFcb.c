/*
 * XREFs of NtfsTryOpenFcb @ 0x14014D9D0
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1400EEF7C (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400EF214 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsIterateMft @ 0x14014D570 (NtfsIterateMft.c)
 *     TxfInitializeRootDirScb @ 0x1401723E0 (TxfInitializeRootDirScb.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryMftRecord @ 0x14014E150 (NtfsQueryMftRecord.c)
 *     NtfsReadMftRecord @ 0x14014EF40 (NtfsReadMftRecord.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1402907B8 (NtfsBlockMftRecordAllocation.c)
 */

__int64 __fastcall NtfsTryOpenFcb(__int64 a1, __int64 a2, char a3, __int64 *a4, __int64 a5)
{
  unsigned int v8; // r14d
  __int64 v9; // r15
  char v10; // si
  unsigned __int64 v11; // rbx
  signed __int64 v12; // rbx
  int v13; // r9d
  char v14; // r15
  char v15; // r8
  __int16 v16; // ax
  int v17; // eax
  __int64 Fcb; // rbx
  int v19; // eax
  int v20; // eax
  char v21; // bl
  __int16 v22; // ax
  PVOID v23; // rcx
  bool v24; // zf
  int v26; // [rsp+20h] [rbp-98h]
  char v27; // [rsp+40h] [rbp-78h] BYREF
  char v28; // [rsp+44h] [rbp-74h]
  _WORD v29[2]; // [rsp+48h] [rbp-70h] BYREF
  int v30; // [rsp+4Ch] [rbp-6Ch] BYREF
  PVOID Bcb; // [rsp+50h] [rbp-68h] BYREF
  int v32[2]; // [rsp+58h] [rbp-60h]
  int v33; // [rsp+60h] [rbp-58h] BYREF
  __int64 v34; // [rsp+68h] [rbp-50h] BYREF
  int v35; // [rsp+70h] [rbp-48h]
  __int64 v36; // [rsp+78h] [rbp-40h]

  v8 = 0;
  v33 = 0;
  v36 = 0LL;
  v34 = 0LL;
  Bcb = 0LL;
  v9 = 0LL;
  *(_QWORD *)v32 = 0LL;
  v29[0] = 0;
  v30 = 0;
  v27 = 1;
  v10 = 1;
  v28 = 1;
  *a4 = 0LL;
  v11 = a5 & 0xFFFFFFFFFFFFLL;
  if ( (a5 & 0xFFFFFFFFFFFFLL) != 5 && v11 < 0x10 && ((a3 & 1) == 0 || (a3 & 0x20) != 0) )
  {
    v8 = -1073741275;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xA59A2u);
    return v8;
  }
  v12 = v11 << *(_DWORD *)(a2 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), *(_QWORD *)(a2 + 48), 0);
  while ( 1 )
  {
    if ( v12 >= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
    {
      v8 = -1073741807;
      goto LABEL_80;
    }
    NtfsQueryMftRecord(a1, a2, (unsigned int)&a5, v13, (__int64)v29, 0LL, (__int64)&v30);
    v14 = v30 & 1;
    v15 = a3;
    if ( (v30 & 1) == 0 && (a3 & 0x10) == 0 )
      goto LABEL_11;
    if ( v14 )
    {
      if ( ((v30 & 4) == 0 || (a3 & 1) != 0) && (v30 & 0xA) == 2 )
        goto LABEL_16;
LABEL_11:
      v8 = -1073741275;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xA59D7u);
LABEL_13:
      v9 = *(_QWORD *)v32;
      goto LABEL_80;
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 104LL)
                                                      + 64LL)) )
      break;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
    v28 = v10 & 0xFE;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
    v10 = v10 & 0xFE | 1;
    v28 = v10;
    v9 = *(_QWORD *)v32;
  }
  if ( !(unsigned __int8)NtfsBlockMftRecordAllocation(a1, *(_QWORD *)(a2 + 48) + 592LL) )
  {
    *(_QWORD *)(a1 + 16) |= 0x8000000uLL;
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 678394LL);
  }
  v15 = a3;
LABEL_16:
  v35 = v15 & 4;
  v16 = HIWORD(v36);
  if ( (v15 & 4) != 0 )
    v16 = HIWORD(a5);
  HIWORD(v36) = v16;
  HIWORD(a5) = v29[0];
  if ( !v14 && !v29[0] )
    HIWORD(a5) = 1;
  v30 = v15 & 0x10;
  v17 = 38;
  if ( (v15 & 0x10) != 0 )
    v17 = 50;
  Fcb = NtfsCreateFcb(a1, a2, 0, a5, v17, (__int64)&v33);
  *(_QWORD *)v32 = Fcb;
  if ( (v33 & 4) != 0 )
  {
    v10 |= 2u;
    v28 = v10;
  }
  if ( !v30 && (v33 & 2) != 0 )
  {
    v8 = -1073741275;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_13;
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xA5A36u);
    v9 = *(_QWORD *)v32;
    goto LABEL_80;
  }
  if ( !v14 )
  {
    if ( (*(_DWORD *)(Fcb + 4) & 0x2000000) != 0 )
    {
      *(_QWORD *)(a1 + 16) |= 0x8000000uLL;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 678475LL);
    }
    *(_DWORD *)(Fcb + 4) |= 0x2000001u;
    *(_DWORD *)(Fcb + 16) |= 0x10u;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  v10 &= ~1u;
  v28 = v10;
  NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
  v27 = 0;
  v19 = *(_DWORD *)(Fcb + 4);
  if ( (v19 & 8) != 0 || (v19 & 1) != 0 )
    v20 = 2;
  else
    v20 = 10;
  NtfsReadMftRecord(a1, v26, v20, (__int64)&Bcb, (__int64)&v34);
  if ( v30 )
  {
    v24 = v14 == 0;
    if ( v14 )
    {
      if ( (*(_BYTE *)(v34 + 22) & 1) != 0 )
      {
        v9 = *(_QWORD *)v32;
        goto LABEL_59;
      }
      v24 = v14 == 0;
    }
    v9 = *(_QWORD *)v32;
    if ( v24 || (*(_BYTE *)(v34 + 22) & 1) != 0 )
      goto LABEL_31;
LABEL_59:
    if ( (*(_DWORD *)(v9 + 4) & 0x2000001) == 1 )
    {
      v10 |= 4u;
      v28 = v10;
    }
    goto LABEL_31;
  }
  v9 = *(_QWORD *)v32;
LABEL_31:
  v21 = *(_BYTE *)(v34 + 22) & 1;
  if ( (v10 & 4) == 0
    && (v21 || v30)
    && ((*(_DWORD *)(v9 + 4) & 1) == 0 || v30)
    && (!v21 || !*(_QWORD *)(v34 + 32)
             && (v22 = *(_WORD *)(v34 + 16), v22 == HIWORD(a5))
             && (!v35 || v22 == HIWORD(v36))) )
  {
    v23 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v23 = 0LL;
      Bcb = 0LL;
    }
    if ( (*(_DWORD *)(v9 + 4) & 9) == 0 && v21 )
      NtfsUpdateFcbInfoFromDisk(a1, (__int64)v23, (__int64)v23);
    *a4 = v9;
    v27 = 1;
  }
  else
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
    ExReleasePushLockEx(a2 + 656, 0LL);
    v10 &= ~2u;
    v28 = v10;
    NtfsTeardownStructures(a1, v9, (__int64)&v27);
    if ( !v27 )
    {
      NtfsReleaseFcbEx(a1, v9, 0);
      v27 = 1;
    }
    if ( (a3 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
    }
    if ( (v10 & 4) != 0 )
    {
      *(_QWORD *)(a1 + 16) |= 0x8000000uLL;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 678632LL);
    }
    v8 = -1073741275;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xA5AEBu);
  }
LABEL_80:
  if ( !*a4 && (v10 & 2) != 0 )
  {
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
    ExReleasePushLockEx(a2 + 656, 0LL);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (v10 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  if ( !v27 )
    NtfsReleaseFcbEx(a1, v9, 0);
  if ( NtfsStatusDebugFlags && v8 && v8 != -1073741807 )
    NtfsStatusTraceAndDebugInternal(0LL, v8, 0xA5B2Bu);
  return v8;
}
