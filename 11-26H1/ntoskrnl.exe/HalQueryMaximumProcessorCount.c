/*
 * XREFs of HalQueryMaximumProcessorCount
 * Callers:
 *     EtwpInitLoggerContext
 *     HalpEfiBugCheckAddPagesCallback
 *     HalpEfiLockOutRuntimeCallsForSystemSleep
 *     HalpHvDiscover
 *     HalpHvTimerInitialize
 *     HalpInitializeInterrupts
 *     HalpInitializePmcCounterSetInfo
 *     HalpInterruptGetIrtInfo
 *     HalpMmAllocatePerProcessorMemory
 *     HalpMmReservePageTablePages
 *     HalpQueryAcpiResourceRequirements
 *     HalpQueryMaximumRegisteredProcessorCount
 *     HalpTimerInitSystem
 *     HalpTimerRegister
 *     HvlStartBootLogicalProcessors
 *     InitBootProcessor
 *     KiComputeEstimatedMaximumProcessors
 *     PpmParkSteerInterrupts
 *     RtlpHpHeapCreate
 *     VfAvlInitializeTreeEx
 * Callees:
 *     HalpInterruptModel
 *     HalpInterruptSetProblemEx
 */

__int64 HalQueryMaximumProcessorCount()
{
  int v0; // eax
  unsigned int v1; // edx
  int v2; // eax
  __int64 result; // rax
  ULONG_PTR BugCheckParameter4; // rcx

  if ( !HalpInterruptMaxProcessors || !HalpNumaInitializationComplete )
  {
    HalpInterruptSetProblemEx(0LL, 11, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\start.c", 0x2DFu);
    KeBugCheckEx(0x5Cu, 0x8000uLL, HalpInterruptLastProblem, 0LL, BugCheckParameter4);
  }
  v0 = HalpInterruptModel() - 1;
  if ( v0 && (v2 = v0 - 1) != 0 && (unsigned int)(v2 - 1) > 1 || !HalpNumaConfig )
  {
    result = 0LL;
  }
  else
  {
    result = *(unsigned int *)(HalpNumaConfig + 60);
  }
  if ( (unsigned int)result < v1 )
  {
    return v1;
  }
  return result;
}
