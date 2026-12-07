/*
 * XREFs of ExpWorkerInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ExpLegacyWorkerInitialization
 *     ExpNodeInitialize
 *     ExpPartitionInitialize
 *     ExpPartitionStart
 *     ExpWorkQueueInitializeHealthMetricsMonitor
 *     ExQueueDebuggerWorker
 *     Feature_WorkQueueShardingWithinNodes__private_IsEnabledDeviceUsageNoInline
 *     KeIsNodeInitialized
 *     KiQueryUnbiasedInterruptTime
 *     ObpLockObjectTypeExclusive
 *     ObpUnlockObjectType
 */

__int64 ExpWorkerInitialization()
{
  int v0; // eax
  unsigned int v1; // eax
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  unsigned int v6; // eax
  unsigned __int16 v7; // bx
  __int64 v8; // rcx
  __int64 result; // rax
  unsigned int v10; // edi
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rax
  _QWORD *v16; // rdx
  const char *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  bool v22; // zf

  ExpWorkerSwapinMutex.Owner = 0LL;
  ExpWorkerSwapinMutex.Event.Header.WaitListHead.Blink = &ExpWorkerSwapinMutex.Event.Header.WaitListHead;
  ExpWorkerSwapinMutex.Event.Header.WaitListHead.Flink = &ExpWorkerSwapinMutex.Event.Header.WaitListHead;
  v0 = ExpMaximumKernelWorkerThreads;
  ExpWorkerSwapinMutex.Count = 1;
  ExpWorkerSwapinMutex.Contention = 0;
  LOWORD(ExpWorkerSwapinMutex.Event.Header.Lock) = 1;
  ExpWorkerSwapinMutex.Event.Header.Size = 6;
  ExpWorkerSwapinMutex.Event.Header.SignalState = 0;
  ExpWorkersCanSwap = 1;
  if ( ExpMaximumKernelWorkerThreads > 0x4000 )
  {
    v0 = 0x4000;
    ExpMaximumKernelWorkerThreads = 0x4000;
  }
  if ( v0 < 32 )
  {
    ExpMaximumKernelWorkerThreads = 32;
  }
  v1 = ExpWorkerThreadTimeoutInSeconds;
  if ( (unsigned int)ExpWorkerThreadTimeoutInSeconds > 0xE10 )
  {
    v1 = 3600;
    ExpWorkerThreadTimeoutInSeconds = 3600;
  }
  if ( v1 < 0x3C )
  {
    ExpWorkerThreadTimeoutInSeconds = 60;
  }
  v2 = ExpWorkQueueDelayHistogramBucketCount;
  if ( (unsigned int)ExpWorkQueueDelayHistogramBucketCount > 0x200 )
  {
    v2 = 512;
    ExpWorkQueueDelayHistogramBucketCount = 512;
  }
  if ( !v2 )
  {
    ExpWorkQueueDelayHistogramBucketCount = 1;
  }
  v3 = ExpWorkQueueDelayHistogramBaseResolutionMs;
  if ( (unsigned int)ExpWorkQueueDelayHistogramBaseResolutionMs > 0x64 )
  {
    v3 = 100;
    ExpWorkQueueDelayHistogramBaseResolutionMs = 100;
  }
  if ( !v3 )
  {
    ExpWorkQueueDelayHistogramBaseResolutionMs = 1;
  }
  v4 = ExpWorkQueueDelayHistogramSegmentSize;
  if ( (unsigned int)ExpWorkQueueDelayHistogramSegmentSize > 0x200 )
  {
    v4 = 512;
    ExpWorkQueueDelayHistogramSegmentSize = 512;
  }
  if ( !v4 )
  {
    ExpWorkQueueDelayHistogramSegmentSize = 1;
  }
  v5 = ExpWorkQueueDelayHistogramSegmentMultiplier;
  if ( (unsigned int)ExpWorkQueueDelayHistogramSegmentMultiplier > 0x64 )
  {
    v5 = 100;
    ExpWorkQueueDelayHistogramSegmentMultiplier = 100;
  }
  if ( !v5 )
  {
    ExpWorkQueueDelayHistogramSegmentMultiplier = 1;
  }
  v6 = ExpWorkQueueHealthMonitorIntervalMs;
  if ( (unsigned int)ExpWorkQueueHealthMonitorIntervalMs > 0xEA60 )
  {
    v6 = 60000;
    ExpWorkQueueHealthMonitorIntervalMs = 60000;
  }
  if ( v6 < 0x3E8 )
  {
    ExpWorkQueueHealthMonitorIntervalMs = 1000;
  }
  if ( !(unsigned int)Feature_WorkQueueShardingWithinNodes__private_IsEnabledDeviceUsageNoInline() )
  {
    ExpMaximumProcessorsPerWorkQueue = 2048;
  }
  v7 = 0;
  if ( KeNumberNodes )
  {
    while ( 1 )
    {
      v8 = KeIsNodeInitialized(v7) ? KeNodeBlock[v7] : 0LL;
      result = ExpNodeInitialize(v8);
      if ( (int)result < 0 )
      {
        break;
      }
      if ( ++v7 >= (unsigned __int16)KeNumberNodes )
      {
        goto LABEL_37;
      }
    }
  }
  else
  {
LABEL_37:
    result = ExpWorkQueueInitializeHealthMetricsMonitor();
    if ( (int)result >= 0 )
    {
      result = ExpPartitionInitialize((__int64)PspSystemPartition);
      if ( (int)result >= 0 )
      {
        result = ExpPartitionStart(*((_QWORD *)PspSystemPartition + 2));
        v10 = result;
        if ( (int)result >= 0 )
        {
          ExpLegacyWorkerInitialization();
          _mm_lfence();
          if ( !qword_140E62830 )
          {
            v11 = 41929663 * (unsigned int)(__rdtsc() >> 4);
            qword_140E62830 = v11 ^ 0xB96;
            if ( (_DWORD)v11 == 2966 )
            {
              qword_140E62830 = 1LL;
            }
            v12 = __rdtsc();
            qword_140E62838 = (41929663
                             * (unsigned int)((((unsigned __int64)HIDWORD(v12) << 32) | (unsigned int)v12) >> 4)) ^ 0x5CBLL;
            ObpLockObjectTypeExclusive((__int64)ObpTypeObjectType);
            v13 = 0LL;
            v14 = *((unsigned int *)ObpTypeObjectType + 11);
            qword_140E62848 = v14;
            if ( (_DWORD)v14 )
            {
              while ( 1 )
              {
                v15 = ObpObjectTypes[v13];
                if ( !v15 )
                {
                  break;
                }
                if ( (*(_BYTE *)(v15 + 66) & 0x40) != 0 )
                {
                  *((_BYTE *)&qword_140E62850 + ((unsigned __int64)(unsigned int)v13 >> 3)) |= 1 << (v13 & 7);
                }
                v13 = (unsigned int)(v13 + 1);
                if ( (unsigned int)v13 >= (unsigned int)v14 )
                {
                  goto LABEL_50;
                }
              }
              LODWORD(v14) = v13;
              qword_140E62848 = (unsigned int)v13;
            }
LABEL_50:
            ObpUnlockObjectType((__int64)ObpTypeObjectType);
            if ( (_DWORD)v14 )
            {
              qword_140E62870 = ObpObjectTypes[41929663 * (__rdtsc() >> 4) % (unsigned int)v14];
              v16 = (_QWORD *)(qword_140E62870 + 112);
              v17 = (const char *)(qword_140E62870 + 112);
              if ( qword_140E62870 + 112 < (unsigned __int64)(qword_140E62870 + 176) )
              {
                do
                {
                  _mm_prefetch(v17, 0);
                  v17 += 64;
                }
                while ( (unsigned __int64)v17 < qword_140E62870 + 176 );
              }
              v18 = qword_140E62830;
              LODWORD(v19) = 8;
              do
              {
                v20 = v18 - *v16++;
                v21 = (unsigned int)qword_140E62838;
                v18 = __ROR8__(v20, qword_140E62838);
                v22 = (_DWORD)v19 == 1;
                v19 = (unsigned int)(v19 - 1);
              }
              while ( !v22 );
              LOBYTE(v21) = 1;
              qword_140E62878 = v18;
              qword_140E62840 = KiQueryUnbiasedInterruptTime(v21, v16, v19)
                              + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL
                              + 288000000000LL;
            }
            else
            {
              qword_140E62830 = 0LL;
            }
          }
          LODWORD(ExpDebuggerDpc) = 275;
          qword_140EFF658 = (__int64)ExpDebuggerDpcRoutine;
          ExpDebuggerWorkItem.WorkerRoutine = (void (__fastcall *)(void *))ExpDebuggerWorker;
          qword_140EFF660 = 0LL;
          qword_140EFF678 = 0LL;
          qword_140EFF650 = 0LL;
          ExpDebuggerWorkItem.Parameter = 0LL;
          ExpDebuggerWorkItem.List.Flink = 0LL;
          ExpDebuggerWork = 1;
          ExQueueDebuggerWorker();
          return v10;
        }
      }
    }
  }
  return result;
}
