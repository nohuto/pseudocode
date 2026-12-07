/*
 * XREFs of NtSetWnfProcessNotificationEvent
 * Callers:
 *     <none>
 * Callees:
 *     ExpWnfCreateProcessContext
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtSetWnfProcessNotificationEvent(HANDLE NotificationEvent)
{
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // rcx
  volatile signed __int64 *v4; // rdi
  NTSTATUS v5; // ebx
  PVOID v6; // rcx
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  Process = KeGetCurrentThread()->ApcState.Process;
  v4 = *(volatile signed __int64 **)&Process[3].BasePriority;
  Object = (PVOID)v4;
  if ( !v4 )
  {
    v5 = ExpWnfCreateProcessContext((__int64)Process, &Object);
    if ( v5 < 0 )
    {
      goto LABEL_5;
    }
    v4 = (volatile signed __int64 *)Object;
  }
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(NotificationEvent, 2u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
  if ( v5 >= 0 )
  {
    v6 = Object;
    if ( _InterlockedCompareExchange64(v4 + 16, (signed __int64)Object, 0LL) )
    {
      ObfDereferenceObject(v6);
      v5 = STATUS_ALREADY_REGISTERED;
    }
    else
    {
      v5 = 0;
    }
  }
LABEL_5:
  KeLeaveCriticalRegion();
  return v5;
}
