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
  _QWORD *v8; // rax
  bool IsNodeInitialized; // al
  __int64 v10; // rdx
  int v11; // edx
  __int64 *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r10
  int v15; // ecx
  unsigned int i; // r8d
  __int64 v17; // rax
  _BYTE v18[104]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+10h] BYREF

  v19 = 0LL;
  memset(v18, 0, 48);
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
    KeCancelTimer2((__int64)&ExpWorkQueueHealthMonitorTimer, 0LL);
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
      v8 = PspSystemPartition;
      *(_DWORD *)Pool2 = v3;
      *((_DWORD *)Pool2 + 1) = WorkQueueHealthMetricsDataDescriptorCount;
      Pool2[1] = v5;
      IsNodeInitialized = KeIsNodeInitialized(0, v8[2]);
      ExpInitializeWorkSubQueueEnumeratorContext((__int64)v18, v10, 1, KeNodeBlock[0] & -(__int64)IsNodeInitialized, 0);
      while ( !(unsigned int)ExpEnumerateNextActiveWorkSubQueue((__int64)v18, &v19) )
      {
        v11 = 0;
        v12 = *(__int64 **)(v19 + 744);
        v13 = *v12;
        v14 = v12[1];
        do
        {
          v15 = ExpWorkQueueDelayHistogramBucketCount;
          for ( i = 0; i < ExpWorkQueueDelayHistogramBucketCount; v15 = ExpWorkQueueDelayHistogramBucketCount )
          {
            v17 = i + v15 * v11;
            ++i;
            *(_QWORD *)(v14 + 8LL * (unsigned int)v17) = *(_QWORD *)(v13 + 8 * v17);
          }
          ++v11;
        }
        while ( v11 < 32 );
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
