/*
 * XREFs of NtAlpcDisconnectPort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpDisconnectPort
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAlpcDisconnectPort(HANDLE PortHandle, ULONG Flags)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v4; // ebx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  PVOID Object; // [rsp+50h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    v4 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    Object = 0LL;
    v4 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, KeGetCurrentThread()->PreviousMode, &Object, 0LL);
    if ( v4 >= 0 )
    {
      v4 = AlpcpDisconnectPort((char *)Object, Flags, v5, v6);
      ObfDereferenceObject(Object);
    }
  }
  KeLeaveCriticalRegion();
  return v4;
}
