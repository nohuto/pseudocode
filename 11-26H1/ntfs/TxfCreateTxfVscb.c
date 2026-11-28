/*
 * XREFs of TxfCreateTxfVscb @ 0x14018DE54
 * Callers:
 *     TxfFsctlCreateMiniversion @ 0x1400FE2F4 (TxfFsctlCreateMiniversion.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x14028CAD4 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfLoadVscbFileSizes @ 0x14018D954 (TxfLoadVscbFileSizes.c)
 */

_DWORD *__fastcall TxfCreateTxfVscb(__int64 a1, __int64 a2, int a3, char a4)
{
  _DWORD *TableContext; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 *i; // rcx
  __int64 *v14; // r14
  char v15; // dl

  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 184), 0LL, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL), 1u);
  TableContext = ExAllocateFromLookasideListEx(&TxfVscbLookasideList);
  memset(TableContext, 0, 0x138uLL);
  *((_QWORD *)TableContext + 32) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x6D667854u);
  *TableContext = 20449046;
  *((_QWORD *)TableContext + 2) = *(_QWORD *)(a2 + 528);
  if ( a3 && (*(_DWORD *)(a1 + 436) & 4) == 0 && *(_DWORD *)(a2 + 256) == 128 )
    TxfLoadVscbFileSizes(a1, (__int64)TableContext, a2);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(TableContext + 38),
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareChangeEntries,
    (PRTL_AVL_ALLOCATE_ROUTINE)TxfAllocateChangeEntry,
    TxfFreeTableSpace,
    TableContext);
  v9 = *((_QWORD *)TableContext + 32);
  *(_DWORD *)v9 = 1;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_DWORD *)(v9 + 16) = 0;
  KeInitializeEvent((PRKEVENT)(v9 + 24), SynchronizationEvent, 0);
  *((_QWORD *)TableContext + 4) = *(_QWORD *)(*(_QWORD *)(a2 + 528) + 56LL);
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 528) + 56LL);
  if ( v10 )
  {
    *(_QWORD *)(v10 + 40) = TableContext;
    _InterlockedAdd(TableContext + 1, 1u);
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 528) + 56LL) = TableContext;
  _InterlockedOr(TableContext + 2, *(_DWORD *)(*(_QWORD *)(a2 + 528) + 24LL) & 0xF0000000);
  *(_DWORD *)(*(_QWORD *)(a2 + 528) + 24LL) &= 0xFFFFFFFu;
  v11 = *(_QWORD *)(a2 + 184);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL), 1u);
  v12 = *(_QWORD *)(v11 + 328);
  for ( i = *(__int64 **)(v12 + 88); i != (__int64 *)(v12 + 88); i = (__int64 *)*i )
  {
    v14 = i;
    v15 = 1;
    if ( (*((_BYTE *)i + 78) & 8) != 0 )
    {
      if ( a4 )
      {
LABEL_12:
        if ( i != (__int64 *)(v12 + 88) )
          goto LABEL_16;
        break;
      }
      v15 = 0;
    }
    if ( v15 )
      goto LABEL_12;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
  v14 = 0LL;
LABEL_16:
  *((_QWORD *)TableContext + 13) = v14;
  ++*((_WORD *)v14 + 38);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL));
  return TableContext;
}
