/*
 * XREFs of ExpWorkQueueHealthMetricsAllocate
 * Callers:
 *     ExpPartitionCreatePoolInternal
 * Callees:
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExpWorkQueueHealthMetricsFree
 */

__int64 __fastcall ExpWorkQueueHealthMetricsAllocate(void ***a1, unsigned __int16 a2)
{
  void **v3; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // ebx
  PVOID v6; // rax
  PVOID Pool2; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-38h] BYREF

  ExtendedParameters = 0LL;
  *(_BYTE *)&ExtendedParameters.0 = 3;
  *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
  ExtendedParameters.PreferredNode = a2 | 0x80000000;
  v3 = (void **)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x110uLL, 'lWxE', &ExtendedParameters, 1u);
  if ( v3 )
  {
    v5 = ExpWorkQueueDelayHistogramBucketCount << 8;
    v6 = ExAllocatePool3(
           POOL_FLAG_NON_PAGED,
           (unsigned int)(ExpWorkQueueDelayHistogramBucketCount << 8),
           'lWxE',
           &ExtendedParameters,
           1u);
    *v3 = v6;
    if ( v6 && (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'lWxE'), (v3[1] = Pool2) != 0LL) )
    {
      *a1 = v3;
      return 0;
    }
    else
    {
      v4 = -1073741670;
      ExpWorkQueueHealthMetricsFree(v3);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
