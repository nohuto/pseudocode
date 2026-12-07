/*
 * XREFs of NtCompleteConnectPort
 * Callers:
 *     <none>
 * Callees:
 *     KeLeaveCriticalRegion
 */

NTSTATUS NtCompleteConnectPort(HANDLE PortHandle)
{
  struct _KTHREAD *CurrentThread; // rax

  if ( !AlpcDisableLpcEmulation )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeLeaveCriticalRegion();
  return STATUS_NOT_SUPPORTED;
}
