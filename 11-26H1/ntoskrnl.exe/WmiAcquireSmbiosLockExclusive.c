/*
 * XREFs of WmiAcquireSmbiosLockExclusive
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     ExAcquireResourceExclusiveLite
 */

BOOLEAN WmiAcquireSmbiosLockExclusive()
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  return ExAcquireResourceExclusiveLite(&WmipSMBiosLock, 1u);
}
