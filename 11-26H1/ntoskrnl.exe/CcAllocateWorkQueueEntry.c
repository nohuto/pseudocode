/*
 * XREFs of CcAllocateWorkQueueEntry
 * Callers:
 *     CcAsyncCopyRead
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 *     CcNotifyOfMappedWrite
 *     CcQueueLazyWriteScanThread
 *     CcQueueLazyWriteScanThreadForVolume
 *     CcScheduleReadAheadNuma
 *     CcWaitForCurrentLazyWriterActivityOnNode
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall CcAllocateWorkQueueEntry(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  struct _KPRCB *CurrentPrcb; // rbp
  _GENERAL_LOOKASIDE *P; // rdi
  __int64 v10; // r9
  _GENERAL_LOOKASIDE *L; // rdi

  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[6].P;
  ++P->TotalAllocates;
  v10 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v10
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[6].L,
        ++L->TotalAllocates,
        (v10 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead)) != 0)
    || (++L->AllocateMisses, (v10 = guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag)) != 0) )
  {
    *(_DWORD *)v10 = CurrentPrcb->Number;
  }
  *a4 = v10;
  if ( !v10 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)(v10 + 136) = a1;
  *(_QWORD *)(v10 + 144) = a2;
  *(_QWORD *)(v10 + 152) = a3;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 1296)) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( a2 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  return 0LL;
}
