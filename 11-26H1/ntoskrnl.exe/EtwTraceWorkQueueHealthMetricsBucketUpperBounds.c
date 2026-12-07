/*
 * XREFs of EtwTraceWorkQueueHealthMetricsBucketUpperBounds
 * Callers:
 *     ExStartStopWorkQueueProvider
 * Callees:
 *     EtwEventEnabled
 *     EtwWriteEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void EtwTraceWorkQueueHealthMetricsBucketUpperBounds()
{
  __int64 v0; // rsi
  ULONG UserDataCount; // edi
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  unsigned int v3; // r9d
  __int64 v4; // rax
  __int64 v5; // r8
  unsigned int v6; // [rsp+40h] [rbp-18h] BYREF

  v6 = ExpWorkQueueDelayHistogramBucketCount;
  if ( EtwWorkQueueProvRegHandle )
  {
    v0 = ExpWorkQueueDelayHistogramBucketUpperBoundsMs;
    if ( EtwEventEnabled(EtwWorkQueueProvRegHandle, &WORK_QUEUE_EVENT_HEALTH_METRICS_BUCKET_UPPER_BOUNDS) )
    {
      UserDataCount = v6 + 1;
      UserData = (struct _EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * (v6 + 1), 'twtE');
      if ( UserData )
      {
        *(_QWORD *)&UserData->Size = 4LL;
        v3 = 0;
        for ( UserData->Ptr = (ULONGLONG)&v6; v3 < v6; *(_QWORD *)&UserData[v5].Size = 8LL )
        {
          v4 = v3++;
          v5 = v3;
          UserData[v5].Ptr = v0 + 8 * v4;
        }
        EtwWriteEx(
          EtwWorkQueueProvRegHandle,
          &WORK_QUEUE_EVENT_HEALTH_METRICS_BUCKET_UPPER_BOUNDS,
          0LL,
          0,
          0LL,
          0LL,
          UserDataCount,
          UserData);
        ExFreePoolWithTag(UserData, 0);
      }
    }
  }
}
