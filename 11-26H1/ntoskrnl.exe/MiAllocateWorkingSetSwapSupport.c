/*
 * XREFs of MiAllocateWorkingSetSwapSupport
 * Callers:
 *     MiGetKernelStackSwapSupport
 *     MiReAllocateWorkingSetSwapSupport
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     ExAllocatePoolMm
 */

_QWORD *__fastcall MiAllocateWorkingSetSwapSupport(__int64 a1)
{
  _QWORD *result; // rax

  result = ExAllocatePoolMm(
             64LL,
             16 * a1 + 40,
             1398238541LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( result )
  {
    result[1] = a1;
    *result = ((unsigned __int64)result + 47) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  return result;
}
