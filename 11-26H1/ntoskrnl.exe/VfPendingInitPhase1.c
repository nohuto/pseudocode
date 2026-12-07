/*
 * XREFs of VfPendingInitPhase1
 * Callers:
 *     VerifierInitSystem
 *     VfInitSystemNoRebootNeeded
 *     VfIoPendingEntry
 * Callees:
 *     KeInitializeEvent
 *     ObReferenceObjectByHandle
 *     PsCreateSystemThread
 *     ZwClose
 */

NTSTATUS VfPendingInitPhase1()
{
  NTSTATUS result; // eax
  __int64 v1; // rdi
  PVOID *StartContext; // rbx
  HANDLE v3; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+20h] BYREF
  PVOID Object; // [rsp+98h] [rbp+28h] BYREF

  result = 0;
  ThreadHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( !ViPendingWorkersCount )
  {
    v1 = 0LL;
    do
    {
      KeInitializeEvent((PRKEVENT)((char *)&ViPendingWorkers + 48 * v1 + 16), SynchronizationEvent, 0);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      StartContext = (PVOID *)((char *)&ViPendingWorkers + 48 * v1);
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      result = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, ViPendingWorkerThread, StartContext);
      if ( result < 0 )
      {
        break;
      }
      Object = 0LL;
      ObReferenceObjectByHandle(ThreadHandle, 0, (POBJECT_TYPE)PsThreadType, 0, &Object, 0LL);
      v3 = ThreadHandle;
      *StartContext = Object;
      result = ZwClose(v3);
      v1 = (unsigned int)(v1 + 1);
    }
    while ( (unsigned int)v1 < 8 );
    _InterlockedExchange(&ViPendingWorkersCount, v1);
  }
  return result;
}
