/*
 * XREFs of SepRmAcquireGlobalSaclReadLock
 * Callers:
 *     SeMaximumAuditMaskFromGlobalSacl
 *     SepExamineGlobalSaclEx
 *     SepRmGlobalSaclFind
 * Callees:
 *     ExAcquireResourceSharedLite
 */

BOOLEAN SepRmAcquireGlobalSaclReadLock()
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  return ExAcquireResourceSharedLite(&SepRmGlobalSaclLock, 1u);
}
