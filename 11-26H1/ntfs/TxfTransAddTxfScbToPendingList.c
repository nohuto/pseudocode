/*
 * XREFs of TxfTransAddTxfScbToPendingList @ 0x140170198
 * Callers:
 *     NtfsReportDirNotify @ 0x14012BEC0 (NtfsReportDirNotify.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x14016FDE4 (TxfInsertNamesIntoParentIsoTree.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSortedArrayAddItem @ 0x140258758 (TxfSortedArrayAddItem.c)
 */

char __fastcall TxfTransAddTxfScbToPendingList(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 *v5; // rsi
  int v6; // ecx
  unsigned int v7; // edi
  __int64 v8; // r9
  unsigned int v9; // r8d
  unsigned __int64 v10; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v5 = (__int64 *)(a1 + 144);
  v6 = *(_DWORD *)(a1 + 152) - 1;
  v7 = 0;
  while ( v6 >= (int)v7 )
  {
    v8 = *v5;
    v9 = (int)(v6 - v7) / 2 + v7;
    v10 = *(_QWORD *)((int)(16 * v9) + *v5);
    if ( v10 >= v13 )
    {
      if ( v10 <= v13 )
      {
        if ( a3 )
          *(_DWORD *)(v8 + 16LL * v9 + 8) = ++*(_DWORD *)(a1 + 136);
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
        return 1;
      }
      v6 = v9 - 1;
    }
    else
    {
      v7 = v9 + 1;
    }
  }
  if ( !(unsigned __int8)TxfSortedArrayAddItem(a1 + 144, 16LL, &v13, v7, 0, TxfComparePointersCallback) )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x312143u);
    ExRaiseStatus(-1073741670);
  }
  v12 = *v5 + 16LL * v7;
  if ( a3 )
    ++*(_DWORD *)(a1 + 136);
  *(_DWORD *)(v12 + 8) = *(_DWORD *)(a1 + 136);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  return 0;
}
