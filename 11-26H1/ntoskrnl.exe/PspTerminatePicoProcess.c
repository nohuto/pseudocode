/*
 * XREFs of PspTerminatePicoProcess
 * Callers:
 *     <none>
 * Callees:
 *     KiLeaveCriticalRegionUnsafe
 *     PspTerminateProcess
 */

__int64 __fastcall PspTerminatePicoProcess(_KPROCESS *a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned int v3; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = PspTerminateProcess(a1, (__int64)CurrentThread, a2, 8);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  return v3;
}
