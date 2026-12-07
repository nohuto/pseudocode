/*
 * XREFs of ExpPartitionCreatePoolInternal
 * Callers:
 *     ExpPartitionCreatePool
 *     ExpPartitionCreatePoolDelayed
 *     ExpPartitionInitialize
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpWorkQueueCreateMinimumThreads
 *     ExpWorkQueueDestroy
 *     ExpWorkQueueHealthMetricsAllocate
 *     ExpWorkQueueHealthMetricsEnabled
 *     ExpWorkQueueHealthMetricsFree
 *     ExpWorkQueueInitialize
 */

__int64 __fastcall ExpPartitionCreatePoolInternal(
        __int64 a1,
        int a2,
        int a3,
        unsigned __int16 *a4,
        int a5,
        unsigned int a6,
        _QWORD *a7)
{
  void **v7; // rdi
  PVOID Pool2; // rbx
  int MinimumThreads; // edi
  void **v14; // rsi
  void **v16; // [rsp+40h] [rbp-58h] BYREF

  v7 = 0LL;
  v16 = 0LL;
  *a7 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2F0uLL, 'lWxE');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  if ( ExpWorkQueueHealthMetricsEnabled((PVOID *)a1, a5) )
  {
    MinimumThreads = ExpWorkQueueHealthMetricsAllocate(&v16, *a4);
    if ( MinimumThreads < 0 )
    {
      v14 = v16;
      goto LABEL_8;
    }
    v7 = v16;
  }
  ExpWorkQueueInitialize((__int64)Pool2, a2, a3, a1, (__int64)a4, a5, a6, (__int64)v7);
  v14 = 0LL;
  MinimumThreads = ExpWorkQueueCreateMinimumThreads(
                     (__int64)Pool2,
                     (_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * *a4) + 276LL));
  if ( MinimumThreads < 0 )
  {
LABEL_11:
    ExpWorkQueueDestroy((unsigned __int64)Pool2);
    ExFreePoolWithTag(Pool2, 0);
    return (unsigned int)MinimumThreads;
  }
  *a7 = Pool2;
  Pool2 = 0LL;
  MinimumThreads = 0;
LABEL_8:
  if ( v14 )
  {
    ExpWorkQueueHealthMetricsFree(v14);
  }
  if ( Pool2 )
  {
    goto LABEL_11;
  }
  return (unsigned int)MinimumThreads;
}
