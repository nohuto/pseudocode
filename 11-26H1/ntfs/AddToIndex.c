/*
 * XREFs of AddToIndex @ 0x140135B10
 * Callers:
 *     NtfsAddIndexEntry @ 0x1401356F0 (NtfsAddIndexEntry.c)
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 *     NtOfsAddRecords @ 0x14018A870 (NtOfsAddRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     InsertSimpleAllocation @ 0x140135FB0 (InsertSimpleAllocation.c)
 *     InsertSimpleRoot @ 0x140136A00 (InsertSimpleRoot.c)
 *     InsertWithBufferSplit @ 0x140136F10 (InsertWithBufferSplit.c)
 *     PushIndexRoot @ 0x140137C1C (PushIndexRoot.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     FindMoveableIndexRoot @ 0x140151750 (FindMoveableIndexRoot.c)
 *     MakeRoomForAttribute @ 0x14019E3A8 (MakeRoomForAttribute.c)
 *     NtfsGrowLookupStack @ 0x140200F90 (NtfsGrowLookupStack.c)
 */

__int64 __fastcall AddToIndex(__int64 a1, __int64 a2, _WORD *P, __int64 a4, __int64 a5, char a6)
{
  __int64 v9; // r10
  unsigned __int64 v10; // r14
  char v11; // r15
  unsigned __int8 v12; // r12
  __int64 v13; // r13
  LARGE_INTEGER v14; // rcx
  __int64 MoveableIndexRoot; // rdx
  int v16; // r8d
  __int64 i; // rax
  int v18; // r14d
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r10
  unsigned __int64 v22; // rcx
  _WORD *v23; // rax
  __int64 v25; // [rsp+78h] [rbp-60h]
  __int64 v26; // [rsp+78h] [rbp-60h]
  __int64 v27; // [rsp+80h] [rbp-58h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-50h] BYREF
  _DWORD *v29; // [rsp+90h] [rbp-48h]
  unsigned __int64 v31; // [rsp+F8h] [rbp+20h] BYREF

  v9 = a1;
  v27 = *(_QWORD *)(a2 + 184);
  v10 = *(_QWORD *)(a4 + 304);
  v11 = 0;
  v12 = 0;
  if ( (*(_DWORD *)(a2 + 200) & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x40u);
  v13 = a5;
  while ( 1 )
  {
    while ( 1 )
    {
      *(_QWORD *)(a4 + 304) = v10;
      if ( v10 == *(_QWORD *)(a4 + 96) )
        break;
      if ( P[4] <= (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v10 + 16) + 8LL) - *(_WORD *)(*(_QWORD *)(v10 + 16) + 4LL)) )
      {
        InsertSimpleAllocation(v9, a2, P, v10, v13);
        goto LABEL_34;
      }
      v23 = (_WORD *)InsertWithBufferSplit(v9, a2, v13);
      v29 = v23;
      if ( v11 )
      {
        ExFreePoolWithTag(P, 0);
        v23 = v29;
      }
      v13 = 0LL;
      a5 = 0LL;
      P = v23;
      v11 = 1;
      v10 -= 64LL;
      v31 = v10;
      v9 = a1;
    }
    v14 = *(LARGE_INTEGER *)(v10 + 8);
    FileOffset = v14;
    MoveableIndexRoot = *(_QWORD *)a4;
    v25 = *(_QWORD *)a4;
    if ( a6 )
    {
      MoveableIndexRoot = FindMoveableIndexRoot(v9, a2, a4);
      v25 = MoveableIndexRoot;
      v9 = a1;
      v14 = FileOffset;
    }
    v16 = (unsigned __int16)P[4];
    if ( (unsigned __int16)v16 <= (unsigned __int16)(*(_WORD *)(v14.QuadPart + 28) - *(_WORD *)(v14.QuadPart + 24))
      || (unsigned int)(*(_DWORD *)(MoveableIndexRoot + 4) + v16) < *(_DWORD *)(*(_QWORD *)(a2 + 192) + 344LL) )
    {
      break;
    }
    v10 += 64LL;
    v31 = v10;
    if ( v10 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
    {
      NtfsGrowLookupStack(v9, a2, a4, &v31);
      v10 = v31;
      LODWORD(v9) = a1;
    }
    PushIndexRoot(v9);
    v12 = 1;
    v9 = a1;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    NtfsWriteLog(v9, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
  for ( i = v25; ; i = FindMoveableIndexRoot(a1, a2, a4) )
  {
    v18 = *(_DWORD *)(i + 4) + (unsigned __int16)P[4];
    v26 = *(_QWORD *)a4;
    v29 = *(_DWORD **)(a4 + 8);
    v19 = *(_QWORD *)(v27 + 96);
    if ( *(_QWORD *)(a4 + 48) )
      v20 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v20 = *(unsigned int *)(v27 + 8);
    v21 = *(unsigned int *)(v19 + 360);
    FileOffset.QuadPart = v20 << *(_BYTE *)(v19 + 492);
    v22 = *(_QWORD *)(v19 + 48);
    v31 = v22;
    if ( FileOffset.QuadPart + v21 > *(_QWORD *)(v22 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329097, a4, *(_QWORD *)(v22 + 184) + 8LL, *(_QWORD *)(v22 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v31 + 184) + 8LL),
        *(_QWORD *)(v31 + 184),
        329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v22 + 280), &FileOffset, v21, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a4 + 16)) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
    if ( v29[7] - v29[6] >= v18 - *(_DWORD *)(v26 + 4) )
      break;
    MakeRoomForAttribute(a1);
  }
  InsertSimpleRoot(a1);
  if ( v13 )
    *(_DWORD *)(v13 + 4) = 0;
LABEL_34:
  if ( (*(_DWORD *)(a2 + 200) & 0x40) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 200), 0xFFFFFFBF);
  if ( v11 )
    ExFreePoolWithTag(P, 0);
  return v12;
}
