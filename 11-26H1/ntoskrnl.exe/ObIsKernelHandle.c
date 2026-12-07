/*
 * XREFs of ObIsKernelHandle
 * Callers:
 *     MmPrefetchVirtualMemory
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall ObIsKernelHandle(HANDLE Handle)
{
  return (unsigned __int64)Handle <= 0xFFFFFFFFFFFFFFFDuLL
      && ((unsigned __int64)Handle & 0xFFFFFFFF80000000uLL) == 0xFFFFFFFF80000000uLL;
}
