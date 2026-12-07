/*
 * XREFs of HalpPreAllocateKInterrupts
 * Callers:
 *     HalpInterruptInitSystem
 * Callees:
 *     ExAllocatePool2
 *     HalpInterruptSetProblemEx
 *     HalpQueryMaximumRegisteredProcessorCount
 */

__int64 HalpPreAllocateKInterrupts()
{
  int MaximumRegisteredProcessorCount; // ebx
  PVOID Pool2; // rax

  if ( !HalpKInterruptPostPhaseZero )
  {
    MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount();
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(4736 * MaximumRegisteredProcessorCount), 'KlaH');
    if ( !Pool2 )
    {
      HalpInterruptSetProblemEx(0LL, 30, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\kintrupt.c", 0xD8u);
      return 3221225495LL;
    }
    HalpKInterruptPostPhaseZeroTotal = 16 * MaximumRegisteredProcessorCount;
    HalpKInterruptPostPhaseZero = (__int64)Pool2;
  }
  return 0LL;
}
