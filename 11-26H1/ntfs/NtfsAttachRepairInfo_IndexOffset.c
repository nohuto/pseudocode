/*
 * XREFs of NtfsAttachRepairInfo_IndexOffset @ 0x14026DF34
 * Callers:
 *     NtfsCleanIndexBuffer @ 0x1400DEF30 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1400DF398 (NtfsCleanIndexEntry.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     BinarySearchIndex @ 0x140131A60 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x140132930 (ReadIndexBuffer.c)
 *     InsertWithBufferSplit @ 0x140136F10 (InsertWithBufferSplit.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsQueryDirectoryGetShortName @ 0x1401518A0 (NtfsQueryDirectoryGetShortName.c)
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 *     PruneIndex @ 0x140153A30 (PruneIndex.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x14026E128 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x14026E32C (NtfsAttachCorruption_IndexSubtree.c)
 */

char __fastcall NtfsAttachRepairInfo_IndexOffset(
        __int64 a1,
        __int64 a2,
        _LIST_ENTRY *a3,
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
  __int64 v20; // [rsp+50h] [rbp-28h]

  v10 = a4 + 1;
  v14 = a4;
  v17 = -1LL;
  while ( 1 )
  {
    if ( a7 )
    {
      if ( !a8 )
        a8 = *(_QWORD **)(a7 + 304);
      a9 = 0LL;
      v18 = a8 == *(_QWORD **)(a7 + 96);
      if ( a8 != *(_QWORD **)(a7 + 96) )
        a9 = a8 - 8;
    }
    else
    {
      v18 = a8[4] == -1LL;
    }
    if ( !a10 )
      a10 = a8[3];
    if ( a10 > a8[2] + (unsigned __int64)*(unsigned int *)a8[2] )
      break;
    if ( v18 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a6 + 184) + 8LL,
        (int)a3,
        v10,
        (__int64 *)(*(_QWORD *)(a6 + 184) + 8LL),
        *(_QWORD *)(a6 + 184),
        *(_DWORD *)(a6 + 256),
        *(_WORD *)(a6 + 264) >> 1,
        *(void **)(a6 + 272));
      return NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
    }
    if ( !a9 )
    {
      NtfsAttachCorruptionSimple(a1, 2u, 2, (int)a3, v10);
      return NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
    }
    if ( (*(_BYTE *)(a9[3] + 12LL) & 2) == 0 )
    {
      NtfsAttachCorruption_IndexSubtree(a1, (_DWORD)a8, (_DWORD)a3, v10, a6, a9[3]);
      return NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
    }
    a10 = 0LL;
    ++v14;
    ++v10;
    a8 = a9;
    a9 = 0LL;
  }
  if ( !v18 )
    v17 = a8[4];
  NtfsAttachCorruption_IndexOffset(
    a1,
    *(_DWORD *)(a6 + 184) + 8,
    (int)a3,
    v14 + 1,
    *(_QWORD *)(a6 + 184) + 8LL,
    a6,
    16 * (!v18 + 9),
    *(_WORD *)(a6 + 264) >> 1,
    *(void **)(a6 + 272),
    v17,
    v20,
    !v18,
    a10 - *((_DWORD *)a8 + 4));
  return NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
}
