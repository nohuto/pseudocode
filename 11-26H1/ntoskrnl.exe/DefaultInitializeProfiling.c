/*
 * XREFs of DefaultInitializeProfiling
 * Callers:
 *     <none>
 * Callees:
 *     InitCounterGroupAps
 *     InitCounterGroupBsp
 *     KeAddProcessorAffinityEx
 */

__int64 DefaultInitializeProfiling()
{
  unsigned int Number; // ebx

  Number = KeGetPcr()->Prcb.Number;
  if ( Number )
  {
    InitCounterGroupAps(1, Number);
    InitCounterGroupAps(0, Number);
    InitCounterGroupAps(100, Number);
    InitCounterGroupAps(101, Number);
  }
  else
  {
    HalpProfileSourceDescriptorListLock = 0LL;
    HalpProfileIntervalLimits = (__int64)DefaultProfileIntervalLimits;
    HalpProfileSourceDescriptorCount = 1;
    qword_140E024F8 = (__int64)&HalpProfileSourceDescriptorListHead;
    qword_140E02500 = (__int64)&HalpProfileSourceDescriptorListHead;
    HalpProfileSourceDescriptorListHead = (__int64)&qword_140E024F8;
    qword_140FBD428 = (__int64)&qword_140E024F8;
    InitCounterGroupBsp(1, 1);
    InitCounterGroupBsp(0, 0);
    InitCounterGroupBsp(100, 0);
    InitCounterGroupBsp(101, 0);
  }
  return KeAddProcessorAffinityEx(word_140E02510, Number);
}
