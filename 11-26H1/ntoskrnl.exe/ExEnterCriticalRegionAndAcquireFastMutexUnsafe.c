/*
 * XREFs of ExEnterCriticalRegionAndAcquireFastMutexUnsafe
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 */

void __fastcall ExEnterCriticalRegionAndAcquireFastMutexUnsafe(_FAST_MUTEX *a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(a1);
}
