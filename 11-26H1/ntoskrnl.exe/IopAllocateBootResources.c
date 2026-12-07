/*
 * XREFs of IopAllocateBootResources
 * Callers:
 *     IopAllocateLegacyBootResources
 *     IopReportBootResources
 * Callees:
 *     IopAllocateBootResourcesInternal
 *     KeLeaveCriticalRegion
 *     KeReleaseSemaphore
 *     KeWaitForSingleObject
 */

__int64 __fastcall IopAllocateBootResources(int a1, __int64 a2, unsigned int *a3)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject(&PpRegistrySemaphore, DelayExecution, 0, 0, 0LL);
  LODWORD(a3) = IopAllocateBootResourcesInternal(a1, a2, a3);
  KeReleaseSemaphore(&PpRegistrySemaphore, 0, 1, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)a3;
}
