/*
 * XREFs of KiInsertNewDpcRuntime
 * Callers:
 *     KiExecuteAllDpcs
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockAtDpcLevel
 *     KiDpcRuntimeHistoryHashTableGrowIfNeeded
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall KiInsertNewDpcRuntime(_RTL_HASH_TABLE *a1, __int64 a2, __int64 a3)
{
  _KDPC_DATA *DpcData; // rbp
  struct _SINGLE_LIST_ENTRY *Pool2; // rax
  struct _SINGLE_LIST_ENTRY *v8; // r14
  __int64 v9; // rsi
  _SINGLE_LIST_ENTRY *Buckets; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v15; // [rsp+78h] [rbp+20h]

  DpcData = KeGetCurrentPrcb()->DpcData;
  KiDpcRuntimeHistoryHashTableGrowIfNeeded((__int64)a1, DpcData);
  Pool2 = (struct _SINGLE_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'thrD');
  v8 = Pool2;
  if ( Pool2 )
  {
    Pool2[1].Next = (struct _SINGLE_LIST_ENTRY *)a2;
    Pool2[2].Next = (struct _SINGLE_LIST_ENTRY *)a3;
    LOBYTE(Pool2[3].Next) = 1;
    _disable();
    KeAcquireSpinLockAtDpcLevel(&DpcData->DpcLock);
    v15 = (__int64)v8[1].Next & (-1LL << (a1->BucketAndMaskBitCounts & 0x1F));
    v9 = (HIBYTE(v15)
        + 37
        * (BYTE6(v15)
         + 37
         * (BYTE5(v15)
          + 37
          * (BYTE4(v15)
           + 37 * (BYTE3(v15) + 37 * (BYTE2(v15) + 37 * (BYTE1(v15) + 37 * ((unsigned __int8)v15 + 11623883)))))))) & ((a1->BucketAndMaskBitCounts >> 5) - 1);
    Buckets = a1->Buckets;
    v8->Next = (struct _SINGLE_LIST_ENTRY *)Buckets[v9];
    Buckets[v9].Next = v8;
    ++a1->EntryCount;
    KxReleaseSpinLock(&DpcData->DpcLock);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v13 = *SchedulerAssist;
      do
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange(SchedulerAssist, v13 & 0xFFDFFFFF, v13);
      }
      while ( v14 != v13 );
      if ( (v13 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
}
