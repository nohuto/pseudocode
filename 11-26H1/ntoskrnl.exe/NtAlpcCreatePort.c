/*
 * XREFs of NtAlpcCreatePort
 * Callers:
 *     DifNtAlpcCreatePortWrapper
 * Callees:
 *     AlpcpCreateConnectionPort
 *     KeLeaveCriticalRegion
 */

NTSTATUS NtAlpcCreatePort(
        PHANDLE PortHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PALPC_PORT_ATTRIBUTES PortAttributes)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS ConnectionPort; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ConnectionPort = AlpcpCreateConnectionPort(PortHandle, ObjectAttributes, PortAttributes, 0, 0, 0);
  KeLeaveCriticalRegion();
  return ConnectionPort;
}
