/*
 * XREFs of FindMoveableIndexRoot @ 0x1C00DBAE4
 * Callers:
 *     PushIndexRoot @ 0x1C0097704 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C0097C90 (InsertWithBufferSplit.c)
 *     AddToIndex @ 0x1C00B0A58 (AddToIndex.c)
 *     FindNextIndexEntry @ 0x1C00C89E0 (FindNextIndexEntry.c)
 *     PruneIndex @ 0x1C00DBF20 (PruneIndex.c)
 *     DeleteSimple @ 0x1C00DEB90 (DeleteSimple.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 */

__int64 __fastcall FindMoveableIndexRoot(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v8; // r14
  void *v9; // rdi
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
  {
    CcUnpinData(v11);
    a3[9] = 0LL;
  }
  memset(a3, 0, 0x58uLL);
  NtfsLookupInFileRecord(
    a1,
    *(_QWORD *)(a2 + 168),
    (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
    144,
    (PCUNICODE_STRING)(a2 + 248),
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
