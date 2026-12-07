/*
 * XREFs of ExpWorkQueueHealthMetricsMonitorCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceWorkQueueHealthMetrics
 *     ExAcquireRundownProtection_0
 *     ExpEnumerateNextActiveWorkSubQueue
 *     ExReleaseRundownProtection_0
 *     Feature_WorkQueueShardingWithinNodes__private_IsEnabledDeviceUsageNoInline
 *     KeIsNodeInitialized
 *     memset_0
 */

void ExpWorkQueueHealthMetricsMonitorCallback()
{
  size_t v0; // rbx
  ULONG v1; // r12d
  _WORD *v2; // rdi
  struct _EVENT_DATA_DESCRIPTOR *v3; // r13
  bool IsNodeInitialized; // al
  __int64 v5; // rdx
  size_t v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // r15
  __int64 v11; // r14
  __int64 v12; // r9
  int i; // ecx
  __int64 v14; // rax
  __int64 v15; // rdx
  int active; // eax
  _QWORD v17[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h]
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  __int64 v21; // [rsp+48h] [rbp-8h]
  __int64 v22; // [rsp+A0h] [rbp+50h] BYREF
  size_t v23; // [rsp+A8h] [rbp+58h]

  v22 = 0LL;
  if ( (unsigned int)Feature_WorkQueueShardingWithinNodes__private_IsEnabledDeviceUsageNoInline()
    && ExAcquireRundownProtection_0(&ExpWorkQueueHealthMetricsLogRundown) )
  {
    if ( ExpWorkQueueHealthMetricsLogBuffer )
    {
      v0 = *(unsigned int *)ExpWorkQueueHealthMetricsLogBuffer;
      v1 = *(_DWORD *)(ExpWorkQueueHealthMetricsLogBuffer + 4);
      v2 = *(_WORD **)(ExpWorkQueueHealthMetricsLogBuffer + 8);
      v3 = *(struct _EVENT_DATA_DESCRIPTOR **)(ExpWorkQueueHealthMetricsLogBuffer + 16);
      IsNodeInitialized = KeIsNodeInitialized(0, *((_QWORD *)PspSystemPartition + 2));
      v17[0] = v5;
      v17[1] = 1LL;
      v21 = 0LL;
      v18 = KeNodeBlock[0] & -(__int64)IsNodeInitialized;
      v19 = v18;
      v20 = 0LL;
      if ( !(unsigned int)ExpEnumerateNextActiveWorkSubQueue((__int64)v17, &v22) )
      {
        v6 = (unsigned int)v0;
        v23 = v0;
        do
        {
          v7 = v22;
          v8 = 0LL;
          v9 = *(__int64 **)(v22 + 744);
          v10 = *v9;
          v11 = v9[1];
          do
          {
            memset_0(v2, 0, v6);
            v12 = 0LL;
            *((_BYTE *)v2 + 3) = *(_BYTE *)(v7 + 728);
            *((_BYTE *)v2 + 2) = v8;
            *v2 = **(_WORD **)(v7 + 696);
            v2[2] = *(_WORD *)(v7 + 732);
            *((_DWORD *)v2 + 2) = *(_QWORD *)(*(_QWORD *)(v7 + 744) + 8 * v8 + 16);
            *((_DWORD *)v2 + 3) = ExpWorkQueueDelayHistogramBucketCount;
            for ( i = ExpWorkQueueDelayHistogramBucketCount;
                  (unsigned int)v12 < ExpWorkQueueDelayHistogramBucketCount;
                  i = ExpWorkQueueDelayHistogramBucketCount )
            {
              v14 = (unsigned int)(v12 + i * v8);
              v15 = *(_QWORD *)(v10 + 8 * v14);
              *(_DWORD *)&v2[2 * v12 + 8] = v15 - *(_DWORD *)(v11 + 8 * v14);
              v12 = (unsigned int)(v12 + 1);
              *(_QWORD *)(v11 + 8 * v14) = v15;
            }
            EtwTraceWorkQueueHealthMetrics((ULONGLONG)v2, v3, v1);
            v6 = v23;
            v8 = (unsigned int)(v8 + 1);
          }
          while ( (int)v8 < 32 );
          active = ExpEnumerateNextActiveWorkSubQueue((__int64)v17, &v22);
          v6 = v23;
        }
        while ( !active );
      }
    }
    ExReleaseRundownProtection_0(&ExpWorkQueueHealthMetricsLogRundown);
  }
}
