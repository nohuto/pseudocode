/*
 * XREFs of WmipAcquireSmbiosLockShared
 * Callers:
 *     WmipFindSMBiosStructure
 *     WmipGetSMBiosTableData
 * Callees:
 *     ExAcquireResourceSharedLite
 */

BOOLEAN WmipAcquireSmbiosLockShared()
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  return ExAcquireResourceSharedLite(&WmipSMBiosLock, 1u);
}
