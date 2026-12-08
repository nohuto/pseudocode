/*
 * XREFs of ExStartStopWorkQueueProvider
 * Callers:
 *     EtwpWorkQueueProvEnableCallback
 * Callees:
 *     EtwGetWorkQueueHealthMetricsDataDescriptorCount
 *     EtwTraceWorkQueueHealthMetricsBucketUpperBounds
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpEnumerateNextActiveWorkSubQueue
 *     ExpInitializeWorkSubQueueEnumeratorContext
 *     ExWaitForRundownProtectionRelease
 *     Feature_WorkQueueShardingWithinNodes__private_IsEnabledDeviceUsageNoInline
 *     KeCancelTimer2
 *     KeIsNodeInitialized
 *     KeSetTimer2
 */

void __fastcall ExStartStopWorkQueueProvider(int a1)
{
  _QWORD *Pool2; // rbx
  unsigned int v3; // r14d
  unsigned int WorkQueueHealthMetricsDataDescriptorCount; // r15d
  PVOID v5; // rbp
  PVOID v6; // rax
  void *v7; // rsi
  bool IsNodeInitialized; // al
  __int64 v9; // rdx
  int v10; // edx
  __int64 *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r10
  int v14; // ecx
  unsigned int i; // r8d
  __int64 v16; // rax
  _BYTE v17[104]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+10h] BYREF

  v18 = 0LL;
  memset(v17, 0, 48);
  if ( !(unsigned int)Feature_WorkQueueShardingWithinNodes__private_IsEnabledDeviceUsageNoInline() )
  {
    return;
  }
  if ( a1 != 1 )
  {
    if ( a1 )
    {
      return;
    }
    v5 = 0LL;
    v7 = 0LL;
    KeCancelTimer2((__int64)&ExpWorkQueueHealthMonitorTimer);
    ExWaitForRundownProtectionRelease(&ExpWorkQueueHealthMetricsLogRundown);
    Pool2 = (_QWORD *)ExpWorkQueueHealthMetricsLogBuffer;
    if ( ExpWorkQueueHealthMetricsLogBuffer )
    {
      v5 = *(PVOID *)(ExpWorkQueueHealthMetricsLogBuffer + 8);
      v7 = *(void **)(ExpWorkQueueHealthMetricsLogBuffer + 16);
    }
    ExpWorkQueueHealthMetricsLogBuffer = 0LL;
    _InterlockedExchange64((volatile __int64 *)&ExpWorkQueueHealthMetricsLogRundown, 1LL);
    if ( !Pool2 )
    {
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'lWxE');
  v3 = 4 * ExpWorkQueueDelayHistogramBucketCount + 16;
  WorkQueueHealthMetricsDataDescriptorCount = EtwGetWorkQueueHealthMetricsDataDescriptorCount();
  v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'lWxE');
  v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * WorkQueueHealthMetricsDataDescriptorCount, 'lWxE');
  v7 = v6;
  if ( Pool2 )
  {
    if ( v5 && v6 )
    {
      Pool2[2] = v6;
      *(_DWORD *)Pool2 = v3;
      *((_DWORD *)Pool2 + 1) = WorkQueueHealthMetricsDataDescriptorCount;
      Pool2[1] = v5;
      IsNodeInitialized = KeIsNodeInitialized(0);
      ExpInitializeWorkSubQueueEnumeratorContext((__int64)v17, v9, 1, KeNodeBlock[0] & -(__int64)IsNodeInitialized, 0);
      while ( !(unsigned int)ExpEnumerateNextActiveWorkSubQueue((__int64)v17, &v18) )
      {
        v10 = 0;
        v11 = *(__int64 **)(v18 + 744);
        v12 = *v11;
        v13 = v11[1];
        do
        {
          v14 = ExpWorkQueueDelayHistogramBucketCount;
          for ( i = 0; i < ExpWorkQueueDelayHistogramBucketCount; v14 = ExpWorkQueueDelayHistogramBucketCount )
          {
            v16 = i + v14 * v10;
            ++i;
            *(_QWORD *)(v13 + 8LL * (unsigned int)v16) = *(_QWORD *)(v12 + 8 * v16);
          }
          ++v10;
        }
        while ( v10 < 32 );
      }
      ExpWorkQueueHealthMetricsLogBuffer = (__int64)Pool2;
      _InterlockedExchange64((volatile __int64 *)&ExpWorkQueueHealthMetricsLogRundown, 0LL);
      EtwTraceWorkQueueHealthMetricsBucketUpperBounds();
      KeSetTimer2(
        (__int64)&ExpWorkQueueHealthMonitorTimer,
        -10000LL * (unsigned int)ExpWorkQueueHealthMonitorIntervalMs,
        10000LL * (unsigned int)ExpWorkQueueHealthMonitorIntervalMs,
        0LL);
      return;
    }
LABEL_17:
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_18:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
}
