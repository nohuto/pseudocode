/*
 * XREFs of PruneIndex
 * Callers:
 *     DeleteFromIndex
 * Callees:
 *     DeleteIndexBuffer
 *     FindMoveableIndexRoot
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateIndex
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall PruneIndex(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // r13
  __int64 MoveableIndexRoot; // r12
  LARGE_INTEGER *v11; // r14
  LARGE_INTEGER *v12; // r9
  __int64 LowPart; // rax
  __int64 QuadPart; // r14
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  unsigned int v17; // edi
  unsigned __int64 v18; // r13
  LARGE_INTEGER v19; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // [rsp+20h] [rbp-78h]
  unsigned __int64 v25; // [rsp+A8h] [rbp+10h]

  v4 = *(_QWORD *)(a3 + 304);
  v6 = *(_QWORD *)(a2 + 192);
  MoveableIndexRoot = 0LL;
  v11 = *(LARGE_INTEGER **)(v4 + 8);
  v12 = v11 + 3;
  *(_QWORD *)a4 = 0LL;
  LowPart = v11[3].LowPart;
  do
  {
    if ( (*((_BYTE *)&v12[1].QuadPart + LowPart + 4) & 2) == 0 )
    {
      goto LABEL_3;
    }
    QuadPart = v11[2].QuadPart;
    if ( *(_QWORD *)v4 )
    {
      CcUnpinData(*(PVOID *)v4);
      *(_QWORD *)v4 = 0LL;
    }
    DeleteIndexBuffer((__int64)a1, a2, QuadPart);
    v4 -= 64LL;
    if ( v4 == *(_QWORD *)(a3 + 96) )
    {
      MoveableIndexRoot = FindMoveableIndexRoot((int)a1, a2, (_QWORD *)a3);
    }
    v12 = *(LARGE_INTEGER **)(v4 + 16);
    v11 = *(LARGE_INTEGER **)(v4 + 8);
    *(_QWORD *)(a3 + 304) = v4;
    v15 = *(_QWORD *)(v4 + 24);
    *(_QWORD *)a4 = v15;
    if ( (*(_BYTE *)(v15 + 12) & 2) == 0 )
    {
      goto LABEL_3;
    }
    LowPart = v12->LowPart;
    v16 = (unsigned __int64)v12 + LowPart;
    if ( (LARGE_INTEGER *)v15 != (LARGE_INTEGER *)((char *)v12 + LowPart) )
    {
      if ( v16 < (unsigned __int64)v12 || v16 + 16 > (unsigned __int64)v12 + v12[1].LowPart )
      {
        NtfsAttachCorruption_IndexAttribute(
          (__int64)a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          0x12700142577LL,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x12700142577LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x142577u);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1320311LL);
      }
      do
      {
        *(_QWORD *)a4 = v16;
        v16 += *(unsigned __int16 *)(v16 + 8);
        v25 = v16;
        if ( v16 < (unsigned __int64)v12 || v16 + 16 > (unsigned __int64)v12 + v12[1].LowPart )
        {
          NtfsAttachCorruption_IndexAttribute(
            (__int64)a1,
            *(_QWORD *)(a2 + 184) + 8LL,
            0x12800142582LL,
            0,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            *(_DWORD *)(a2 + 256),
            *(_WORD *)(a2 + 264) >> 1,
            *(void **)(a2 + 272));
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x12800142582LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x142582u);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1320322LL);
        }
        if ( !*(_WORD *)(v16 + 8) )
        {
          NtfsAttachRepairInfo_IndexOffset((__int64)a1, v16, 0x1340014258ELL, 0, v24, a2, a3, (_QWORD *)v4, 0LL, v16);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x14258Eu);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1320334LL);
        }
      }
      while ( (*(_BYTE *)(v16 + 12) & 2) == 0 );
      if ( v4 == *(_QWORD *)(a3 + 96) )
      {
        if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
        {
          NtfsWriteLog((__int64)a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
        }
        v20 = *(_QWORD *)(a2 + 184);
        if ( *(_QWORD *)(a3 + 48) )
        {
          v21 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        }
        else
        {
          v21 = *(unsigned int *)(v20 + 8);
        }
        NtfsPinMappedData(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(v20 + 96) + 48LL),
          (LARGE_INTEGER)(v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL)),
          *(unsigned int *)(*(_QWORD *)(v20 + 96) + 360LL),
          (PVOID *)(a3 + 16));
        v22 = *(_QWORD *)(a2 + 184);
        v11 = *(LARGE_INTEGER **)(a3 + 8);
        if ( *(_QWORD *)(a3 + 48) )
        {
          v23 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        }
        else
        {
          v23 = *(unsigned int *)(v22 + 8);
        }
        v19 = NtfsWriteLog(
                (__int64)a1,
                *(_QWORD *)(v6 + 48),
                *(void **)(a3 + 16),
                17,
                (unsigned __int64 *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL),
                8,
                17,
                (unsigned __int64 *)(*(unsigned __int16 *)(v25 + 8) + v25 - 8),
                8,
                v23 << *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL),
                (unsigned __int16)MoveableIndexRoot - (unsigned __int16)v11,
                (unsigned __int16)v25 - (unsigned __int16)MoveableIndexRoot,
                *(_DWORD *)(v6 + 360));
        v18 = v25;
      }
      else
      {
        NtfsPinMappedData(
          (__int64)a1,
          a2,
          (LARGE_INTEGER)(v11[2].QuadPart << *(_BYTE *)(a2 + 741)),
          *(unsigned int *)(a2 + 736),
          (PVOID *)v4);
        v18 = v25;
        v19 = NtfsWriteLog(
                (__int64)a1,
                a2,
                *(void **)v4,
                18,
                (unsigned __int64 *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL),
                8,
                18,
                (unsigned __int64 *)(*(unsigned __int16 *)(v25 + 8) + v25 - 8),
                8,
                v11[2].QuadPart << *(_BYTE *)(a2 + 741),
                0,
                (unsigned __int16)v25 - (unsigned __int16)v11,
                *(_DWORD *)(a2 + 736));
      }
      v11[1] = v19;
      *(_QWORD *)(*(unsigned __int16 *)(v18 + 8) + v18 - 8) = *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL)
                                                                        + *(_QWORD *)a4
                                                                        - 8LL);
LABEL_3:
      if ( *(_QWORD *)a4 )
      {
        if ( !MoveableIndexRoot )
        {
          FindMoveableIndexRoot((int)a1, a2, (_QWORD *)a3);
        }
      }
      return;
    }
  }
  while ( v4 != *(_QWORD *)(a3 + 96) );
  v17 = 0;
  if ( (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    v17 = *(_DWORD *)(a2 + 680);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
  {
    NtfsWriteLog((__int64)a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
  }
  NtfsCreateIndex(
    a1,
    *(LARGE_INTEGER **)(a2 + 184),
    v17,
    *(_DWORD *)(a2 + 688),
    *(_DWORD *)(a2 + 736),
    *(_BYTE *)(a2 + 740),
    (PVOID *)a3,
    *(_WORD *)(a2 + 460),
    0,
    1u);
  *(_QWORD *)(a3 + 320) = *(_QWORD *)a3;
  *(_QWORD *)(*(_QWORD *)(a3 + 96) + 24LL) = 0LL;
  *(_QWORD *)a4 = 0LL;
}
