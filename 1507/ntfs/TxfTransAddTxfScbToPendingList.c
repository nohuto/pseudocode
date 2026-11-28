/*
 * XREFs of TxfTransAddTxfScbToPendingList @ 0x1C01D63BC
 * Callers:
 *     NtfsReportDirNotify @ 0x1C00F0688 (NtfsReportDirNotify.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C01B062C (TxfInsertNamesIntoParentIsoTree.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSortedArrayAddItem @ 0x1C011E7F4 (TxfSortedArrayAddItem.c)
 *     TxfSortedArrayFindInsertIndex @ 0x1C011E930 (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfTransAddTxfScbToPendingList(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v5; // rdi
  __int64 v7; // rcx
  char v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = a2;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v5 = (_QWORD *)(a1 + 144);
  TxfSortedArrayFindInsertIndex(
    a1 + 144,
    0x10u,
    (__int64)&v9,
    &v10,
    &v8,
    (__int64 (__fastcall *)(_QWORD, __int64))TxfComparePointersCallback);
  if ( v8 )
  {
    if ( a3 )
      *(_DWORD *)(*v5 + 16LL * v10 + 8) = ++*(_DWORD *)(a1 + 136);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    return 1;
  }
  else
  {
    if ( !TxfSortedArrayAddItem(a1 + 144, 0x10u, &v9, v10, 0, (__int64)TxfComparePointersCallback) )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 3219791);
      ExRaiseStatus(-1073741670);
    }
    v7 = *v5 + 16LL * v10;
    if ( a3 )
      ++*(_DWORD *)(a1 + 136);
    *(_DWORD *)(v7 + 8) = *(_DWORD *)(a1 + 136);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    return 0;
  }
}
