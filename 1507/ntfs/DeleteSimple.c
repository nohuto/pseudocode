/*
 * XREFs of DeleteSimple @ 0x1C00DEB90
 * Callers:
 *     DeleteFromIndex @ 0x1C00DE690 (DeleteFromIndex.c)
 * Callees:
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C00DB5DC (NtfsRestartDeleteSimpleRoot.c)
 *     FindMoveableIndexRoot @ 0x1C00DBAE4 (FindMoveableIndexRoot.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C00DC360 (NtfsRestartDeleteSimpleAllocation.c)
 */

void *__fastcall DeleteSimple(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  LARGE_INTEGER *v9; // rbx
  __int64 MoveableIndexRoot; // rax
  LARGE_INTEGER *v12; // r13
  __int64 v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // cl
  __int64 v20; // [rsp+A8h] [rbp+10h]

  v4 = *(_QWORD *)(a4 + 304);
  v20 = *(_QWORD *)(a2 + 176);
  if ( v4 == *(_QWORD *)(a4 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    v12 = *(LARGE_INTEGER **)(a4 + 8);
    v13 = MoveableIndexRoot;
    if ( *(_QWORD *)(a4 + 48) )
    {
      v15 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
      v16 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v14 = *(_QWORD *)(a2 + 168);
      v15 = *(_QWORD *)(v14 + 88);
      v16 = *(unsigned int *)(v14 + 8);
    }
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
      (LARGE_INTEGER)(v16 << *(_BYTE *)(v15 + 476)),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 344LL),
      (PVOID *)(a4 + 16));
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
      NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 672));
    if ( *(_QWORD *)(a4 + 48) )
    {
      v19 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
      v18 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v17 = *(_QWORD *)(a2 + 168);
      v18 = *(unsigned int *)(v17 + 8);
      v19 = *(_BYTE *)(*(_QWORD *)(v17 + 88) + 476LL);
    }
    v12[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v20 + 48),
               *(void **)(a4 + 16),
               13,
               0LL,
               0,
               12,
               (__int64 *)a3,
               *(unsigned __int16 *)(a3 + 8),
               v18 << v19,
               (unsigned __int16)v13 - (unsigned __int16)v12,
               (unsigned __int16)a3 - (unsigned __int16)v13,
               *(_DWORD *)(v20 + 344));
    return (void *)NtfsRestartDeleteSimpleRoot(a1, (unsigned __int16 *)a3, (int)v12, v13, 0);
  }
  else
  {
    v9 = *(LARGE_INTEGER **)(v4 + 8);
    NtfsPinMappedData(
      a1,
      a2,
      (LARGE_INTEGER)(v9[2].QuadPart << *(_BYTE *)(a2 + 677)),
      *(_DWORD *)(a2 + 672),
      (PVOID *)v4);
    v9[1] = NtfsWriteLog(
              a1,
              a2,
              *(void **)v4,
              15,
              0LL,
              0,
              14,
              (__int64 *)a3,
              *(unsigned __int16 *)(a3 + 8),
              v9[2].QuadPart << *(_BYTE *)(a2 + 677),
              0,
              (unsigned __int16)a3 - (unsigned __int16)v9,
              *(_DWORD *)(a2 + 672));
    return NtfsRestartDeleteSimpleAllocation((unsigned __int16 *)a3, (__int64)v9);
  }
}
