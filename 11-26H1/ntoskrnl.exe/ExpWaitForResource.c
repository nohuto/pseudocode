/*
 * XREFs of ExpWaitForResource
 * Callers:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     DbgPrintEx
 *     ExAllocatePool2
 *     ExpApplyRewaitBoost
 *     ExQueueWorkItem
 *     KeWaitForSingleObject
 *     PerfLogExecutiveResourceWait
 */

NTSTATUS __fastcall ExpWaitForResource(PERESOURCE a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // esi
  unsigned int v7; // r14d
  NTSTATUS result; // eax
  unsigned int Reserved2_high; // edi
  signed __int8 Reserved2; // al
  signed __int8 v11; // tt
  _WORK_QUEUE_ITEM *Pool2; // rax
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-40h] BYREF

  Timeout.QuadPart = 0LL;
  __incgsdword(0x9128u);
  v6 = 0;
  *(_QWORD *)(a2 + 56) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v7 = 0;
  ++a1->ContentionCount;
  Timeout.QuadPart = -5000000LL;
  while ( 1 )
  {
    result = KeWaitForSingleObject((PVOID)(a2 + 24), WrResource, 0, 0, &Timeout);
    if ( result != STATUS_TIMEOUT )
    {
      break;
    }
    ++v6;
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
    {
      PerfLogExecutiveResourceWait(a3, (__int64)a1, v6);
    }
    Timeout.QuadPart = ExpTimeout;
    ++v7;
    Reserved2_high = HIDWORD(a1->Reserved2);
    if ( Reserved2_high == -1 )
    {
      Reserved2_high = ExResourceTimeoutCount;
    }
    if ( Reserved2_high )
    {
      if ( v7 > Reserved2_high )
      {
        _m_prefetchw(&a1->Reserved2);
        Reserved2 = (signed __int8)a1->Reserved2;
        do
        {
          v11 = Reserved2;
          Reserved2 = _InterlockedCompareExchange8((volatile signed __int8 *)&a1->Reserved2, Reserved2 | 1, Reserved2);
        }
        while ( v11 != Reserved2 );
        if ( (Reserved2 & 1) == 0 )
        {
          v7 = 0;
          DbgPrintEx(0, 0, "Possible deadlock. Use !locks %p to determine the resource owner\n", a1);
          Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'oTeR');
          if ( Pool2 )
          {
            Pool2->WorkerRoutine = (void (__fastcall *)(void *))ExpResourceTimeoutCaptureLiveDump;
            Pool2->Parameter = Pool2;
            Pool2->List.Flink = 0LL;
            Pool2[1].List.Flink = (struct _LIST_ENTRY *)KeGetCurrentThread();
            Pool2[1].List.Blink = &a1->SystemResourcesList;
            LODWORD(Pool2[1].WorkerRoutine) = a1->ContentionCount;
            HIDWORD(Pool2[1].WorkerRoutine) = Reserved2_high;
            ExQueueWorkItem(Pool2, DelayedWorkQueue);
          }
          __debugbreak();
        }
      }
    }
    ExpApplyRewaitBoost((__int64)a1);
  }
  return result;
}
