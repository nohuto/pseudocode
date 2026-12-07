/*
 * XREFs of MiFileOnlyReaperWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeSetActualBasePriorityThread
 *     KeWaitForSingleObject
 *     MiReapFileOnlyPfns
 */

void __noreturn MiFileOnlyReaperWorker()
{
  stru_140E2D510.StackBase = KeGetCurrentThread();
  KeSetActualBasePriorityThread((ULONG_PTR)stru_140E2D510.StackBase, 15);
  while ( 1 )
  {
    KeWaitForSingleObject(&stru_140E2D510.QuantumTarget, WrKernel, 0, 0, 0LL);
    MiReapFileOnlyPfns(1);
  }
}
