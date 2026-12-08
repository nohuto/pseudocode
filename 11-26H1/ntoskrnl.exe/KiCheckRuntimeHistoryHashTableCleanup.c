/*
 * XREFs of KiCheckRuntimeHistoryHashTableCleanup
 * Callers:
 *     KiRetireDpcList
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

unsigned __int64 __fastcall KiCheckRuntimeHistoryHashTableCleanup(struct _KPRCB *a1)
{
  unsigned __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  _RTL_HASH_TABLE *DpcRuntimeHistoryHashTable; // r14
  unsigned __int64 *Buckets; // rdi
  unsigned __int64 i; // rbx
  _QWORD *v8; // rsi
  void *v9; // r12
  struct _KPRCB *v10; // rcx
  signed __int32 *v11; // r8
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  signed __int32 v14; // eax
  signed __int32 v15; // ett

  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a1->DpcRuntimeHistoryCleanupTime;
  if ( result >= 0x35A4E900 && a1->DpcRuntimeHistoryHashTable )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v14 = *SchedulerAssist;
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange(SchedulerAssist, v14 & 0xFFDFFFFF, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    DpcRuntimeHistoryHashTable = a1->DpcRuntimeHistoryHashTable;
    Buckets = (unsigned __int64 *)DpcRuntimeHistoryHashTable->Buckets;
    i = (unsigned __int64)Buckets;
    while ( i )
    {
      i = *(_QWORD *)i;
      if ( (i & 1) != 0 )
      {
        break;
      }
LABEL_11:
      result = i;
      if ( !i )
      {
        goto LABEL_21;
      }
      if ( *(_BYTE *)(i + 24) )
      {
        *(_BYTE *)(i + 24) = 0;
      }
      else
      {
        v8 = (_QWORD *)i;
        v9 = (void *)i;
        _disable();
        KeAcquireSpinLockAtDpcLevel(&a1->DpcData[0].DpcLock);
        for ( i = (unsigned __int64)Buckets; (*(_QWORD *)i & 1) == 0; i = *(_QWORD *)i )
        {
          if ( *(_QWORD **)i == v8 )
          {
            *(_QWORD *)i = *v8;
            --DpcRuntimeHistoryHashTable->EntryCount;
            *v8 |= 0x8000000000000002uLL;
            goto LABEL_19;
          }
        }
        i = (unsigned __int64)v8;
LABEL_19:
        KxReleaseSpinLock(&a1->DpcData[0].DpcLock);
        v10 = KeGetCurrentPrcb();
        v11 = (signed __int32 *)v10->SchedulerAssist;
        if ( v11 )
        {
          _m_prefetchw(v11);
          v12 = *v11;
          do
          {
            v13 = v12;
            v12 = _InterlockedCompareExchange(v11, v12 & 0xFFDFFFFF, v12);
          }
          while ( v13 != v12 );
          if ( (v12 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v10);
          }
        }
        _enable();
        ExFreePoolWithTag(v9, 0);
      }
    }
    ++Buckets;
    result = (unsigned __int64)DpcRuntimeHistoryHashTable->Buckets;
    while ( (unsigned __int64)Buckets < result
                                      + 8 * ((unsigned __int64)DpcRuntimeHistoryHashTable->BucketAndMaskBitCounts >> 5) )
    {
      i = *Buckets;
      if ( (*Buckets & 1) == 0 )
      {
        goto LABEL_11;
      }
      ++Buckets;
    }
LABEL_21:
    a1->DpcRuntimeHistoryCleanupTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    _disable();
  }
  return result;
}
