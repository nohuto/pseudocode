/*
 * XREFs of PruneIndex @ 0x140153A30
 * Callers:
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     FindMoveableIndexRoot @ 0x140151750 (FindMoveableIndexRoot.c)
 *     DeleteIndexBuffer @ 0x14015487C (DeleteIndexBuffer.c)
 *     NtfsCreateIndex @ 0x14016E048 (NtfsCreateIndex.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14026DF34 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall PruneIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // r13
  __int64 v7; // r12
  unsigned int *v11; // r9
  __int64 result; // rax
  LARGE_INTEGER *v13; // r14
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r13
  LARGE_INTEGER v17; // rax
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // [rsp+20h] [rbp-78h]
  unsigned __int64 v23; // [rsp+A8h] [rbp+10h]

  v4 = *(_QWORD *)(a3 + 304);
  v6 = *(_QWORD *)(a2 + 192);
  v7 = 0LL;
  v11 = (unsigned int *)(*(_QWORD *)(v4 + 8) + 24LL);
  *(_QWORD *)a4 = 0LL;
  result = *v11;
  do
  {
    if ( (*((_BYTE *)v11 + result + 12) & 2) == 0 )
      goto LABEL_3;
    if ( *(_QWORD *)v4 )
    {
      CcUnpinData(*(PVOID *)v4);
      *(_QWORD *)v4 = 0LL;
    }
    result = DeleteIndexBuffer(a1);
    v4 -= 64LL;
    if ( v4 == *(_QWORD *)(a3 + 96) )
    {
      result = FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
      v7 = result;
    }
    v11 = *(unsigned int **)(v4 + 16);
    v13 = *(LARGE_INTEGER **)(v4 + 8);
    *(_QWORD *)(a3 + 304) = v4;
    v14 = *(_QWORD *)(v4 + 24);
    *(_QWORD *)a4 = v14;
    if ( (*(_BYTE *)(v14 + 12) & 2) == 0 )
      goto LABEL_3;
    result = *v11;
    v15 = (unsigned __int64)v11 + result;
    if ( (unsigned int *)v14 != (unsigned int *)((char *)v11 + result) )
    {
      if ( v15 < (unsigned __int64)v11 || v15 + 16 > (unsigned __int64)v11 + v11[2] )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          1320311,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12700142577LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142577u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          1320311LL);
      }
      do
      {
        *(_QWORD *)a4 = v15;
        v15 += *(unsigned __int16 *)(v15 + 8);
        v23 = v15;
        if ( v15 < (unsigned __int64)v11 || v15 + 16 > (unsigned __int64)v11 + v11[2] )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            *(_QWORD *)(a2 + 184) + 8LL,
            1320322,
            0,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            *(_DWORD *)(a2 + 256),
            *(_WORD *)(a2 + 264) >> 1,
            *(void **)(a2 + 272));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12800142582LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142582u);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            1320322LL);
        }
        if ( !*(_WORD *)(v15 + 8) )
        {
          NtfsAttachRepairInfo_IndexOffset(a1, v22, a2, a3, v4, 0LL, v15);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14258Eu);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            1320334LL);
        }
      }
      while ( (*(_BYTE *)(v15 + 12) & 2) == 0 );
      if ( v4 == *(_QWORD *)(a3 + 96) )
      {
        if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
          NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
        v18 = *(_QWORD *)(a2 + 184);
        if ( *(_QWORD *)(a3 + 48) )
          v19 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        else
          v19 = *(unsigned int *)(v18 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v18 + 96) + 48LL),
          v19 << *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL),
          *(unsigned int *)(*(_QWORD *)(v18 + 96) + 360LL),
          a3 + 16);
        v20 = *(_QWORD *)(a2 + 184);
        v13 = *(LARGE_INTEGER **)(a3 + 8);
        if ( *(_QWORD *)(a3 + 48) )
          v21 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        else
          v21 = *(unsigned int *)(v20 + 8);
        v17 = NtfsWriteLog(
                a1,
                *(_QWORD *)(v6 + 48),
                *(void **)(a3 + 16),
                17,
                (__int64 *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL),
                8,
                17,
                (__int64 *)(*(unsigned __int16 *)(v23 + 8) + v23 - 8),
                8,
                v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
                (unsigned __int16)v7 - (unsigned __int16)v13,
                (unsigned __int16)v23 - (unsigned __int16)v7,
                *(_DWORD *)(v6 + 360));
        v16 = v23;
      }
      else
      {
        NtfsPinMappedData(a1, a2, v13[2].QuadPart << *(_BYTE *)(a2 + 741), *(unsigned int *)(a2 + 736), v4);
        v16 = v23;
        v17 = NtfsWriteLog(
                a1,
                a2,
                *(void **)v4,
                18,
                (__int64 *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL),
                8,
                18,
                (__int64 *)(*(unsigned __int16 *)(v23 + 8) + v23 - 8),
                8,
                v13[2].QuadPart << *(_BYTE *)(a2 + 741),
                0,
                (unsigned __int16)v23 - (unsigned __int16)v13,
                *(_DWORD *)(a2 + 736));
      }
      v13[1] = v17;
      result = *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL);
      *(_QWORD *)(*(unsigned __int16 *)(v16 + 8) + v16 - 8) = result;
LABEL_3:
      if ( *(_QWORD *)a4 )
      {
        if ( !v7 )
          return FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
      }
      return result;
    }
  }
  while ( v4 != *(_QWORD *)(a3 + 96) );
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
  NtfsCreateIndex(
    a1,
    *(_QWORD *)(a2 + 184),
    *(_DWORD *)(a2 + 736),
    *(_BYTE *)(a2 + 740),
    (void *)a3,
    *(_WORD *)(a2 + 460),
    0,
    1);
  *(_QWORD *)(a3 + 320) = *(_QWORD *)a3;
  result = *(_QWORD *)(a3 + 96);
  *(_QWORD *)(result + 24) = 0LL;
  *(_QWORD *)a4 = 0LL;
  return result;
}
