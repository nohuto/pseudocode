/*
 * XREFs of NtfsTryOpenFcb
 * Callers:
 *     NtfsConsolidateAllFileRecords
 *     NtfsIterateMft
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsVerifyAndFixFileNamesInIndices
 *     TxfInitializeRootDirScb
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedFcb
 *     NtfsBlockMftRecordAllocation
 *     NtfsCreateFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReadMftRecord
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbInfoFromDisk
 */

__int64 __fastcall NtfsTryOpenFcb(__int64 a1, __int64 a2, char a3, __int64 *a4, __int64 a5)
{
  unsigned int v8; // r14d
  __int64 v9; // r15
  char v10; // si
  unsigned __int64 v11; // rbx
  signed __int64 v12; // rbx
  __int64 v13; // r9
  char v14; // r15
  char v15; // r8
  __int16 v16; // ax
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  char v20; // al
  char v21; // bl
  __int16 v22; // ax
  PVOID v23; // rcx
  bool v24; // zf
  __int64 v26; // [rsp+20h] [rbp-98h]
  int v27; // [rsp+20h] [rbp-98h]
  char v28; // [rsp+40h] [rbp-78h] BYREF
  char v29; // [rsp+44h] [rbp-74h]
  _WORD v30[2]; // [rsp+48h] [rbp-70h] BYREF
  int v31; // [rsp+4Ch] [rbp-6Ch] BYREF
  PVOID Bcb; // [rsp+50h] [rbp-68h] BYREF
  int v33[2]; // [rsp+58h] [rbp-60h]
  int v34; // [rsp+60h] [rbp-58h] BYREF
  _BYTE *v35; // [rsp+68h] [rbp-50h] BYREF
  int v36; // [rsp+70h] [rbp-48h]
  __int64 v37; // [rsp+78h] [rbp-40h]

  v8 = 0;
  v34 = 0;
  v37 = 0LL;
  v35 = 0LL;
  Bcb = 0LL;
  v9 = 0LL;
  *(_QWORD *)v33 = 0LL;
  v30[0] = 0;
  v31 = 0;
  v28 = 1;
  v10 = 1;
  v29 = 1;
  *a4 = 0LL;
  v11 = a5 & 0xFFFFFFFFFFFFLL;
  if ( (a5 & 0xFFFFFFFFFFFFLL) != 5 && v11 < 0x10 && ((a3 & 1) == 0 || (a3 & 0x20) != 0) )
  {
    v8 = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xA59A2u);
    }
    return v8;
  }
  v12 = v11 << *(_DWORD *)(a2 + 492);
  NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), *(_QWORD *)(a2 + 48), 0);
  while ( 1 )
  {
    if ( v12 >= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
    {
      v8 = -1073741807;
      goto LABEL_80;
    }
    NtfsQueryMftRecord(a1, a2, (int *)&a5, v13, v30, 0LL, &v31);
    v14 = v31 & 1;
    v15 = a3;
    if ( (v31 & 1) == 0 && (a3 & 0x10) == 0 )
    {
      goto LABEL_11;
    }
    if ( v14 )
    {
      if ( ((v31 & 4) == 0 || (a3 & 1) != 0) && (v31 & 0xA) == 2 )
      {
        goto LABEL_16;
      }
LABEL_11:
      v8 = -1073741275;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xA59D7u);
      }
LABEL_13:
      v9 = *(_QWORD *)v33;
      goto LABEL_80;
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 104LL)
                                                      + 64LL)) )
    {
      break;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
    v29 = v10 & 0xFE;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 48), 0);
    v10 = v10 & 0xFE | 1;
    v29 = v10;
    v9 = *(_QWORD *)v33;
  }
  if ( !NtfsBlockMftRecordAllocation(a1, (__int64 *)(*(_QWORD *)(a2 + 48) + 592LL), a5) )
  {
    *(_QWORD *)(a1 + 16) |= 0x8000000uLL;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 678394LL);
  }
  v15 = a3;
LABEL_16:
  v36 = v15 & 4;
  v16 = HIWORD(v37);
  if ( (v15 & 4) != 0 )
  {
    v16 = HIWORD(a5);
  }
  HIWORD(v37) = v16;
  HIWORD(a5) = v30[0];
  if ( !v14 && !v30[0] )
  {
    HIWORD(a5) = 1;
  }
  v31 = v15 & 0x10;
  v17 = 38;
  if ( (v15 & 0x10) != 0 )
  {
    v17 = 50;
  }
  LODWORD(v26) = v17;
  v18 = NtfsCreateFcb(a1, a2, 0LL, a5, v26, &v34);
  *(_QWORD *)v33 = v18;
  if ( (v34 & 4) != 0 )
  {
    v10 |= 2u;
    v29 = v10;
  }
  if ( !v31 && (v34 & 2) != 0 )
  {
    v8 = -1073741275;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_13;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xA5A36u);
    v9 = *(_QWORD *)v33;
    goto LABEL_80;
  }
  if ( !v14 )
  {
    if ( (*(_DWORD *)(v18 + 4) & 0x2000000) != 0 )
    {
      *(_QWORD *)(a1 + 16) |= 0x8000000uLL;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 678475LL);
    }
    *(_DWORD *)(v18 + 4) |= 0x2000001u;
    *(_DWORD *)(v18 + 16) |= 0x10u;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  v10 &= ~1u;
  v29 = v10;
  NtfsAcquireFcbWithPaging(a1, v18, 0LL, 0);
  v28 = 0;
  v19 = *(_DWORD *)(v18 + 4);
  if ( (v19 & 8) != 0 || (v19 & 1) != 0 )
  {
    v20 = 2;
  }
  else
  {
    v20 = 10;
  }
  NtfsReadMftRecord(a1, a2, (int *)&a5, 0LL, v27, v20, &Bcb, (PVOID *)&v35);
  if ( v31 )
  {
    v24 = v14 == 0;
    if ( v14 )
    {
      if ( (v35[22] & 1) != 0 )
      {
        v9 = *(_QWORD *)v33;
        goto LABEL_59;
      }
      v24 = v14 == 0;
    }
    v9 = *(_QWORD *)v33;
    if ( v24 || (v35[22] & 1) != 0 )
    {
      goto LABEL_31;
    }
LABEL_59:
    if ( (*(_DWORD *)(v9 + 4) & 0x2000001) == 1 )
    {
      v10 |= 4u;
      v29 = v10;
    }
    goto LABEL_31;
  }
  v9 = *(_QWORD *)v33;
LABEL_31:
  v21 = v35[22] & 1;
  if ( (v10 & 4) == 0
    && (v21 || v31)
    && ((*(_DWORD *)(v9 + 4) & 1) == 0 || v31)
    && (!v21 || !*((_QWORD *)v35 + 4) && (v22 = *((_WORD *)v35 + 8), v22 == HIWORD(a5)) && (!v36 || v22 == HIWORD(v37))) )
  {
    v23 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v23 = 0LL;
      Bcb = 0LL;
    }
    if ( (*(_DWORD *)(v9 + 4) & 9) == 0 && v21 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 1, a3 & 2, v9, (__int64)v23, (__int64)v23);
    }
    *a4 = v9;
    v28 = 1;
  }
  else
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
    ExReleasePushLockEx(a2 + 656, 0LL);
    v10 &= ~2u;
    v29 = v10;
    NtfsTeardownStructures(a1, v9, 0LL, 0, &v28);
    if ( !v28 )
    {
      NtfsReleaseFcbEx(a1, v9, 0);
      v28 = 1;
    }
    if ( (a3 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
    }
    if ( (v10 & 4) != 0 )
    {
      *(_QWORD *)(a1 + 16) |= 0x8000000uLL;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 678632LL);
    }
    v8 = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xA5AEBu);
    }
  }
LABEL_80:
  if ( !*a4 && (v10 & 2) != 0 )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
    ExReleasePushLockEx(a2 + 656, 0LL);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (v10 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  }
  if ( !v28 )
  {
    NtfsReleaseFcbEx(a1, v9, 0);
  }
  if ( NtfsStatusDebugFlags && v8 && v8 != -1073741807 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v8, 0xA5B2Bu);
  }
  return v8;
}
