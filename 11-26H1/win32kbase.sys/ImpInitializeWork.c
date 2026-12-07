/*
 * XREFs of ImpInitializeWork
 * Callers:
 *     ImSessionStart
 * Callees:
 *     ImpAcquireLock
 *     ImpCleanupLock
 *     ImpInitializeLock
 *     ImpReleaseLock
 *     ImpRpcAsyncInit
 *     ImpRpcAsyncUnInit
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ImpInitializeWork(PVOID Object, _KEVENT **a2)
{
  char v3; // si
  char v4; // r12
  _KEVENT *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 InputMonitorSessionState; // rdi
  __int64 v9; // rdx
  _KEVENT *Pool2; // r15
  int v11; // ebx
  NTSTATUS v12; // eax
  PVOID v13; // r13
  _KEVENT **v14; // rax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF
  HANDLE ThreadHandle; // [rsp+C0h] [rbp+48h] BYREF
  _KEVENT **v18; // [rsp+C8h] [rbp+50h]
  HANDLE ProcessHandle; // [rsp+D0h] [rbp+58h] BYREF
  PVOID Objecta; // [rsp+D8h] [rbp+60h] BYREF

  v18 = a2;
  memset(&ObjectAttributes, 0, 44);
  v3 = 0;
  ProcessHandle = 0LL;
  v4 = 0;
  ThreadHandle = 0LL;
  v5 = 0LL;
  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v6);
  }
  *(_QWORD *)(InputMonitorSessionState + 64) = InputMonitorSessionState + 56;
  *(_QWORD *)(InputMonitorSessionState + 56) = InputMonitorSessionState + 56;
  if ( !Object )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v6);
  }
  Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'mpnI');
  if ( Pool2 && (v5 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'mpnI')) != 0LL )
  {
    KeInitializeEvent(Pool2, SynchronizationEvent, 0);
    KeInitializeEvent(v5, SynchronizationEvent, 0);
    v11 = ObOpenObjectByPointer(Object, 0, 0LL, 2u, 0LL, 0, &ProcessHandle);
    if ( v11 >= 0 )
    {
      v11 = ImpInitializeLock((_ERESOURCE **)(InputMonitorSessionState + 72), v9);
      if ( v11 >= 0 )
      {
        v4 = 1;
        v11 = ImpRpcAsyncInit();
        if ( v11 >= 0 )
        {
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v3 = 1;
          ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
          ObjectAttributes.ObjectName = 0LL;
          ImpAcquireLock(InputMonitorSessionState + 72);
          v11 = PsCreateSystemThread(
                  &ThreadHandle,
                  0x1FFFFFu,
                  &ObjectAttributes,
                  ProcessHandle,
                  0LL,
                  ImpWorkerRoutine,
                  Pool2);
          if ( v11 >= 0 )
          {
            Objecta = 0LL;
            v12 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, &Objecta, 0LL);
            v13 = Objecta;
            v11 = v12;
            if ( v12 >= 0 )
            {
              *(_QWORD *)(InputMonitorSessionState + 24) = v5;
              *(_BYTE *)(InputMonitorSessionState + 48) = 1;
              v5 = 0LL;
              v3 = 0;
              *(_QWORD *)(InputMonitorSessionState + 32) = ThreadHandle;
              v14 = v18;
              *(_QWORD *)(InputMonitorSessionState + 40) = v13;
              ThreadHandle = 0LL;
              *v14 = Pool2;
              ImpReleaseLock(InputMonitorSessionState + 72, v9);
              Pool2 = 0LL;
            }
            v4 = v3;
            if ( v13 )
            {
              ObfDereferenceObject(v13);
            }
          }
        }
      }
    }
  }
  else
  {
    v11 = -1073741670;
  }
  if ( ThreadHandle )
  {
    ZwClose(ThreadHandle);
  }
  if ( ProcessHandle )
  {
    ZwClose(ProcessHandle);
  }
  if ( v3 )
  {
    ImpReleaseLock(InputMonitorSessionState + 72, v9);
  }
  if ( v4 )
  {
    ImpCleanupLock((PERESOURCE *)(InputMonitorSessionState + 72), v9);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v3 )
  {
    ImpRpcAsyncUnInit();
  }
  return (unsigned int)v11;
}
