/*
 * XREFs of NtRegisterThreadTerminatePort
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtRegisterThreadTerminatePort(HANDLE PortHandle)
{
  struct _KTHREAD *CurrentThread; // rdi
  NTSTATUS result; // eax
  PVOID v3; // rbx
  _QWORD *Pool2; // rax
  _QWORD *v5; // rdx
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  Object = 0LL;
  result = ObReferenceObjectByHandle(PortHandle, 1u, LpcPortObjectType, CurrentThread->PreviousMode, &Object, 0LL);
  if ( result >= 0 )
  {
    v3 = Object;
    Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x10uLL, 'pTsP');
    v5 = Pool2;
    if ( Pool2 )
    {
      Pool2[1] = v3;
      *Pool2 = CurrentThread[1].InitialStack;
      result = 0;
      CurrentThread[1].InitialStack = v5;
    }
    else
    {
      ObfDereferenceObject(v3);
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
