/*
 * XREFs of NtCreateWaitablePort
 * Callers:
 *     DifNtCreateWaitablePortWrapper
 * Callees:
 *     AlpcpCreateConnectionPort
 *     KeLeaveCriticalRegion
 */

NTSTATUS NtCreateWaitablePort(
        PHANDLE PortHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG MaxConnectionInfoLength,
        ULONG MaxMessageLength,
        ULONG MaxPoolUsage)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS ConnectionPort; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ConnectionPort = AlpcpCreateConnectionPort(PortHandle, ObjectAttributes, 0LL, MaxMessageLength, 1, 1);
  KeLeaveCriticalRegion();
  return ConnectionPort;
}
