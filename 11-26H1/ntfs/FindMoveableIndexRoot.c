/*
 * XREFs of FindMoveableIndexRoot @ 0x140151750
 * Callers:
 *     DeleteSimple @ 0x14012CE60 (DeleteSimple.c)
 *     AddToIndex @ 0x140135B10 (AddToIndex.c)
 *     InsertWithBufferSplit @ 0x140136F10 (InsertWithBufferSplit.c)
 *     PushIndexRoot @ 0x140137C1C (PushIndexRoot.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 *     PruneIndex @ 0x140153A30 (PruneIndex.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 */

__int64 __fastcall FindMoveableIndexRoot(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v8; // r12
  void *v9; // r15
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rdx

  v6 = a3[1];
  if ( v6 && a3[11] == *(_QWORD *)(v6 + 8) )
    return *a3;
  v8 = a3[40];
  v9 = (void *)a3[2];
  a3[2] = 0LL;
  v10 = (void *)a3[5];
  if ( v10 )
  {
    CcUnpinData(v10);
    a3[5] = 0LL;
  }
  v11 = (void *)a3[9];
  if ( v11 )
    CcUnpinData(v11);
  memset(a3, 0, 0x58uLL);
  NtfsLookupInFileRecord(
    a1,
    *(_QWORD *)(a2 + 184),
    (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
    144,
    (PCUNICODE_STRING)(a2 + 264),
    0LL,
    0,
    0LL,
    0,
    (__int64)a3);
  v12 = *a3;
  a3[40] = *a3;
  v13 = *(unsigned __int16 *)(v12 + 20) + 16LL;
  *(_QWORD *)(a3[12] + 8LL) = a3[1];
  *(_QWORD *)(a3[12] + 16LL) = v13 + v12;
  *(_QWORD *)(a3[12] + 24LL) += v12 - v8;
  a3[11] = *(_QWORD *)(a3[1] + 8LL);
  if ( v9 )
    CcUnpinData(v9);
  return v12;
}
