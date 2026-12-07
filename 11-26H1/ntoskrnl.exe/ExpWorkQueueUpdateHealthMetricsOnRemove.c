/*
 * XREFs of ExpWorkQueueUpdateHealthMetricsOnRemove
 * Callers:
 *     ExpTryQueueWorkItem
 *     ExpWorkerThread
 * Callees:
 *     ExpTypeToPriority
 */

__int64 __fastcall ExpWorkQueueUpdateHealthMetricsOnRemove(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  _QWORD *v4; // r11
  char v5; // r8
  __int64 v6; // r8
  unsigned __int64 v7; // rdx
  __int64 v8; // r10

  result = ExpTypeToPriority(*(_DWORD *)(a2 + 84));
  _InterlockedDecrement64(&v4[(int)result + 2]);
  if ( !v5 )
  {
    v6 = 0LL;
    v7 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(v3 + 88)) / 0x2710uLL;
    if ( !ExpWorkQueueDelayHistogramBucketCount )
    {
      goto LABEL_3;
    }
    do
    {
      if ( v7 < *(_QWORD *)(ExpWorkQueueDelayHistogramBucketUpperBoundsMs + 8 * v6) )
      {
        break;
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < ExpWorkQueueDelayHistogramBucketCount );
    if ( (unsigned int)v6 >= ExpWorkQueueDelayHistogramBucketCount )
    {
LABEL_3:
      LODWORD(v6) = ExpWorkQueueDelayHistogramBucketCount - 1;
    }
    v8 = (unsigned int)(v6 + ExpWorkQueueDelayHistogramBucketCount * result);
    result = *(_QWORD *)(*v4 + 8 * v8) + 1LL;
    *(_QWORD *)(*v4 + 8 * v8) = result;
  }
  return result;
}
