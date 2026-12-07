/*
 * XREFs of NtfsAttachRepairInfo_IndexOffset
 * Callers:
 *     BinarySearchIndex
 *     DeleteFromIndex
 *     FindNextIndexEntry2
 *     InsertWithBufferSplit
 *     NtfsCleanIndexBuffer
 *     NtfsCleanIndexEntry
 *     NtfsQueryDirectory
 *     NtfsQueryDirectoryGetShortName
 *     NtOfsFindRecord
 *     PruneIndex
 *     ReadIndexBuffer
 * Callees:
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachCorruption_IndexOffset
 *     NtfsAttachCorruption_IndexSubtree
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 */

void __fastcall NtfsAttachRepairInfo_IndexOffset(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        unsigned __int64 a10)
{
  int v10; // r10d
  int v14; // r14d
  __int64 v17; // rbp
  bool v18; // zf
  __int64 v19; // [rsp+50h] [rbp-28h]

  v10 = a4 + 1;
  v14 = a4;
  v17 = -1LL;
  while ( 1 )
  {
    if ( a7 )
    {
      if ( !a8 )
      {
        a8 = *(_QWORD **)(a7 + 304);
      }
      a9 = 0LL;
      v18 = a8 == *(_QWORD **)(a7 + 96);
      if ( a8 != *(_QWORD **)(a7 + 96) )
      {
        a9 = a8 - 8;
      }
    }
    else
    {
      v18 = a8[4] == -1LL;
    }
    if ( !a10 )
    {
      a10 = a8[3];
    }
    if ( a10 > a8[2] + (unsigned __int64)*(unsigned int *)a8[2] )
    {
      break;
    }
    if ( v18 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a6 + 184) + 8LL,
        a3,
        v10,
        (__int64 *)(*(_QWORD *)(a6 + 184) + 8LL),
        *(_QWORD *)(a6 + 184),
        *(_DWORD *)(a6 + 256),
        *(_WORD *)(a6 + 264) >> 1,
        *(void **)(a6 + 272));
      goto LABEL_22;
    }
    if ( !a9 )
    {
      NtfsAttachCorruptionSimple(a1, 2u, 2, a3, v10);
      goto LABEL_22;
    }
    if ( (*(_BYTE *)(a9[3] + 12LL) & 2) == 0 )
    {
      NtfsAttachCorruption_IndexSubtree(a1, (__int64)a8, a3, v10, a6, a9[3]);
      goto LABEL_22;
    }
    a10 = 0LL;
    ++v14;
    ++v10;
    a8 = a9;
    a9 = 0LL;
  }
  if ( !v18 )
  {
    v17 = a8[4];
  }
  NtfsAttachCorruption_IndexOffset(
    a1,
    *(_QWORD *)(a6 + 184) + 8LL,
    a3,
    v14 + 1,
    (__int64 *)(*(_QWORD *)(a6 + 184) + 8LL),
    a6,
    16 * (!v18 + 9),
    *(_WORD *)(a6 + 264) >> 1,
    *(void **)(a6 + 272),
    v17,
    v19,
    !v18,
    a10 - *((_DWORD *)a8 + 4));
LABEL_22:
  NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
}
