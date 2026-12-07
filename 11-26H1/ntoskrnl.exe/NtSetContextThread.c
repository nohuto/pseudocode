/*
 * XREFs of NtSetContextThread
 * Callers:
 *     DifNtSetContextThreadWrapper
 * Callees:
 *     IoThreadToProcess
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PspLogAuditSetContextThreadEvent
 *     PspSetContextThreadInternal
 */

NTSTATUS NtSetContextThread(HANDLE ThreadHandle, PCONTEXT ThreadContext)
{
  struct _KTHREAD *CurrentThread; // rbp
  KPROCESSOR_MODE PreviousMode; // si
  NTSTATUS v5; // ebx
  struct _KTHREAD *v7; // rdi
  PEPROCESS v8; // rbx
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  Object = 0LL;
  PreviousMode = CurrentThread->PreviousMode;
  v5 = ObReferenceObjectByHandle(ThreadHandle, 0x10u, (POBJECT_TYPE)PsThreadType, PreviousMode, &Object, 0LL);
  if ( v5 >= 0 )
  {
    v7 = (struct _KTHREAD *)Object;
    v8 = IoThreadToProcess(CurrentThread);
    if ( (v8[1].DirectoryTableBase & 0x20000) != 0 && v8 == IoThreadToProcess(v7) )
    {
      v5 = STATUS_SET_CONTEXT_DENIED;
    }
    else if ( (v7->MiscFlags & 0x400) != 0 || *(_QWORD *)&v7[1].WaitBlockFill11[112] )
    {
      v5 = STATUS_INVALID_HANDLE;
    }
    else
    {
      v5 = PspSetContextThreadInternal(v7, ThreadContext, PreviousMode, PreviousMode, 1);
    }
    ObfDereferenceObject(v7);
  }
  PspLogAuditSetContextThreadEvent(v5);
  return v5;
}
