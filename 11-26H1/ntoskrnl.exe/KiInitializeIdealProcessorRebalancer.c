/*
 * XREFs of KiInitializeIdealProcessorRebalancer
 * Callers:
 *     KeInitSystem
 * Callees:
 *     KeSetTimer2
 *     KiInitializeTimer2
 *     memset_0
 */

__int64 KiInitializeIdealProcessorRebalancer()
{
  __int64 result; // rax
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF

  memset_0(&KiIdealProcessorRebalancerContext, 0, 0xB8uLL);
  KiInitializeTimer2(
    (unsigned __int64)&KiIdealProcessorRebalancerContext,
    (__int64)KiIdealProcessorRebalancerTimerCallback,
    0LL,
    8);
  result = (unsigned int)KiCacheAwareScheduling;
  stru_140E16548.WorkerRoutine = KiIdealProcessorRebalancerWorker;
  stru_140E16548.Parameter = 0LL;
  stru_140E16548.List.Flink = 0LL;
  qword_140E16568 = 0LL;
  if ( (KiCacheAwareScheduling & 8) != 0 )
  {
    v1[0] = 0LL;
    v1[1] = -1LL;
    return KeSetTimer2((__int64)&KiIdealProcessorRebalancerContext, -10000000LL, 10000000LL, (__int64)v1);
  }
  return result;
}
