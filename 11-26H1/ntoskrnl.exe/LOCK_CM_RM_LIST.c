/*
 * XREFs of LOCK_CM_RM_LIST
 * Callers:
 *     CmpInitCmRM
 *     CmpIsCmRm
 *     CmpRunDownCmRM
 * Callees:
 *     ExAcquireFastMutexUnsafe
 */

void LOCK_CM_RM_LIST()
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&CmpRmListLock);
}
