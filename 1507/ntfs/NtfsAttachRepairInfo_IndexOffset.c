/*
 * XREFs of NtfsAttachRepairInfo_IndexOffset @ 0x1C016AB44
 * Callers:
 *     InsertWithBufferSplit @ 0x1C0097C90 (InsertWithBufferSplit.c)
 *     BinarySearchIndex @ 0x1C00C4440 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00C4630 (ReadIndexBuffer.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     FindNextIndexEntry @ 0x1C00C89E0 (FindNextIndexEntry.c)
 *     PruneIndex @ 0x1C00DBF20 (PruneIndex.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     DeleteFromIndex @ 0x1C00DE690 (DeleteFromIndex.c)
 *     NtfsCleanIndexBuffer @ 0x1C018D73C (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C018DB78 (NtfsCleanIndexEntry.c)
 * Callees:
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C016A124 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C016A694 (NtfsAttachCorruption_IndexSubtree.c)
 */

char __fastcall NtfsAttachRepairInfo_IndexOffset(
        __int64 a1,
        unsigned __int16 a2,
        _LIST_ENTRY *a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        unsigned __int64 a10)
{
  __int64 v16; // r14
  bool v17; // dl
  int v18; // edx
  __int64 v20; // [rsp+50h] [rbp-28h]

  v16 = -1LL;
  while ( 1 )
  {
    if ( a7 )
    {
      if ( !a8 )
        a8 = *(_QWORD **)(a7 + 304);
      if ( a8 == *(_QWORD **)(a7 + 96) )
      {
        v17 = 1;
        a9 = 0LL;
      }
      else
      {
        v17 = 0;
        a9 = a8 - 8;
      }
    }
    else
    {
      v17 = a8[4] == -1LL;
    }
    if ( !a10 )
      a10 = a8[3];
    if ( a10 > a8[2] + (unsigned __int64)*(unsigned int *)a8[2] )
      break;
    if ( v17 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        a2,
        (int)a3,
        a4 + 1,
        (_DWORD *)(*(_QWORD *)(a6 + 168) + 8LL),
        *(_QWORD *)(a6 + 168),
        *(_DWORD *)(a6 + 240),
        *(_WORD *)(a6 + 248) >> 1,
        *(void **)(a6 + 256));
      goto LABEL_22;
    }
    if ( !a9 )
    {
      NtfsAttachCorruptionSimple(a1, 2u, a2, (int)a3, a4 + 1);
      v18 = 0;
      return NtfsAttachRepairInfoPriv(a1, v18, 0LL, a3);
    }
    if ( (*(_BYTE *)(a9[3] + 12LL) & 2) == 0 )
    {
      NtfsAttachCorruption_IndexSubtree(a1, a2, (int)a3, a4 + 1, a6, a9[3]);
      goto LABEL_22;
    }
    a10 = 0LL;
    ++a4;
    a8 = a9;
    a9 = 0LL;
  }
  if ( !v17 )
    v16 = a8[4];
  NtfsAttachCorruption_IndexOffset(
    a1,
    a2,
    (int)a3,
    a4 + 1,
    (_DWORD *)(*(_QWORD *)(a6 + 168) + 8LL),
    a6,
    v17 ? 144 : 160,
    *(_WORD *)(a6 + 248) >> 1,
    *(void **)(a6 + 256),
    v16,
    v20,
    !v17,
    a10 - *((_DWORD *)a8 + 4));
LABEL_22:
  v18 = a5;
  return NtfsAttachRepairInfoPriv(a1, v18, 0LL, a3);
}
