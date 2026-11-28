/*
 * XREFs of NtfsHasPagingResourceWaiters @ 0x140036768
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroData @ 0x14026C778 (NtfsZeroData.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsHasPagingResourceWaiters(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1;
  if ( *(_WORD *)a1 != 1794 )
    v1 = *(_QWORD *)(a1 + 184);
  return ExGetExclusiveWaiterCount(*(PERESOURCE *)(v1 + 112)) || ExGetSharedWaiterCount(*(PERESOURCE *)(v1 + 112)) != 0;
}
