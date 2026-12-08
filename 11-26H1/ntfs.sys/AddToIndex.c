/*
 * XREFs of AddToIndex
 * Callers:
 *     DeleteFromIndex
 *     NtfsAddIndexEntry
 *     NtOfsAddRecords
 * Callees:
 *     ClearFlagInterlocked
 *     FindMoveableIndexRoot
 *     InsertSimpleAllocation
 *     InsertSimpleRoot
 *     InsertWithBufferSplit
 *     MakeRoomForAttribute
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsGrowLookupStack
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     PushIndexRoot
 */

__int64 __fastcall AddToIndex(_DWORD *a1, __int64 a2, const void **P, __int64 a4, __int64 a5, char a6)
{
  _DWORD *v9; // r10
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
  int v23; // r14d
  char *v24; // rax
  __int64 v26; // [rsp+78h] [rbp-60h]
  __int64 v27; // [rsp+78h] [rbp-60h]
  __int64 v28; // [rsp+80h] [rbp-58h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-50h] BYREF
  char *v30; // [rsp+90h] [rbp-48h]
  unsigned __int64 v32; // [rsp+F8h] [rbp+20h] BYREF

  v9 = a1;
  v28 = *(_QWORD *)(a2 + 184);
  v10 = *(_QWORD *)(a4 + 304);
  v11 = 0;
  v12 = 0;
  if ( (*(_DWORD *)(a2 + 200) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x40u);
  }
  v13 = a5;
  while ( 1 )
  {
    while ( 1 )
    {
      *(_QWORD *)(a4 + 304) = v10;
      if ( v10 == *(_QWORD *)(a4 + 96) )
      {
        break;
      }
      if ( *((_WORD *)P + 4) <= (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v10 + 16) + 8LL)
                                                 - *(_WORD *)(*(_QWORD *)(v10 + 16) + 4LL)) )
      {
        InsertSimpleAllocation((__int64)v9, a2, P, v10, v13);
        goto LABEL_34;
      }
      v24 = InsertWithBufferSplit((__int64)v9, a2, P, a4, v13);
      v30 = v24;
      if ( v11 )
      {
        ExFreePoolWithTag(P, 0);
        v24 = v30;
      }
      v13 = 0LL;
      a5 = 0LL;
      P = (const void **)v24;
      v11 = 1;
      v10 -= 64LL;
      v32 = v10;
      v9 = a1;
    }
    v14 = *(LARGE_INTEGER *)(v10 + 8);
    FileOffset = v14;
    MoveableIndexRoot = *(_QWORD *)a4;
    v26 = *(_QWORD *)a4;
    if ( a6 )
    {
      MoveableIndexRoot = FindMoveableIndexRoot((int)v9, a2, (_QWORD *)a4);
      v26 = MoveableIndexRoot;
      v9 = a1;
      v14 = FileOffset;
    }
    v16 = *((unsigned __int16 *)P + 4);
    if ( (unsigned __int16)v16 <= (unsigned __int16)(*(_WORD *)(v14.QuadPart + 28) - *(_WORD *)(v14.QuadPart + 24))
      || (unsigned int)(*(_DWORD *)(MoveableIndexRoot + 4) + v16) < *(_DWORD *)(*(_QWORD *)(a2 + 192) + 344LL) )
    {
      break;
    }
    v10 += 64LL;
    v32 = v10;
    if ( v10 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
    {
      NtfsGrowLookupStack((__int64)v9, a2, a4, &v32);
      v10 = v32;
      v9 = a1;
    }
    PushIndexRoot(v9, a2, (int **)a4);
    v12 = 1;
    v9 = a1;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
  {
    NtfsWriteLog((__int64)v9, (_CC_FILE_SIZES *)a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
  }
  for ( i = v26; ; i = FindMoveableIndexRoot((int)a1, a2, (_QWORD *)a4) )
  {
    v18 = *(_DWORD *)(i + 4) + *((unsigned __int16 *)P + 4);
    v27 = *(_QWORD *)a4;
    v30 = *(char **)(a4 + 8);
    v19 = *(_QWORD *)(v28 + 96);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v20 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v20 = *(unsigned int *)(v28 + 8);
    }
    v21 = *(unsigned int *)(v19 + 360);
    FileOffset.QuadPart = v20 << *(_BYTE *)(v19 + 492);
    v22 = *(_QWORD *)(v19 + 48);
    v32 = v22;
    if ( FileOffset.QuadPart + v21 > *(_QWORD *)(v22 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0x6300050589LL,
        a4,
        (_DWORD *)(*(_QWORD *)(v22 + 184) + 8LL),
        *(_QWORD *)(v22 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v32 + 184) + 8, *(_QWORD *)(v32 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v22 + 280), &FileOffset, v21, a1[3] & 1, (PVOID *)(a4 + 16)) )
    {
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 329111LL);
    }
    v23 = v18 - *(_DWORD *)(v27 + 4);
    if ( *((_DWORD *)v30 + 7) - *((_DWORD *)v30 + 6) >= v23 )
    {
      break;
    }
    MakeRoomForAttribute(a1, v28, (unsigned int)v23, (_QWORD *)a4);
  }
  InsertSimpleRoot((__int64)a1, a2, P, a4);
  if ( v13 )
  {
    *(_DWORD *)(v13 + 4) = 0;
  }
LABEL_34:
  if ( (*(_DWORD *)(a2 + 200) & 0x40) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 200), 0xFFFFFFBF);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v12;
}
