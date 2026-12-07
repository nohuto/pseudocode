/*
 * XREFs of MiGetInPageAutoBoostLock
 * Callers:
 *     MiPrefetchControlArea
 *     MiPrefetchVirtualMemory
 *     MmPrefetchPagesEx
 * Callees:
 *     ExAllocatePoolMm
 */

_QWORD *MiGetInPageAutoBoostLock()
{
  _QWORD *result; // rax

  result = ExAllocatePoolMm(
             64LL,
             8LL,
             1095330125LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( result )
  {
    *result = 1LL;
  }
  return result;
}
