/*
 * XREFs of PsForceCrashForInvalidAccess
 * Callers:
 *     MiKernelWriteToExecutableMemory
 * Callees:
 *     __security_check_cookie
 *     DbgkQueueUserExceptionReport
 *     DbgkWerCaptureLiveKernelDump
 *     IoThreadToProcess
 *     KeLeaveCriticalRegionThread
 *     KeRequestTerminationProcess
 *     memset_0
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsFreezeProcess
 *     PsGetProcessId
 *     PsTerminateProcess
 *     ZwCreateThreadEx
 */

_QWORD *__fastcall PsForceCrashForInvalidAccess(PEPROCESS Process)
{
  struct _KTHREAD *CurrentThread; // rdi
  signed __int32 DirectoryTableBase; // eax
  signed __int32 v4; // ett
  _KPROCESS *ProcessId; // rax
  HANDLE ThreadHandle; // [rsp+60h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+68h] [rbp-98h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v10[8]; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE v11; // [rsp+C0h] [rbp-40h]

  ThreadHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset_0(v10, 0, 0x98uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( CurrentThread->ApcStateIndex == 1 || (CurrentThread->MiscFlags & 0x400) != 0 )
  {
    _m_prefetchw(&Process[1].DirectoryTableBase);
    DirectoryTableBase = Process[1].DirectoryTableBase;
    do
    {
      v4 = DirectoryTableBase;
      DirectoryTableBase = _InterlockedCompareExchange(
                             (volatile signed __int32 *)&Process[1].DirectoryTableBase,
                             DirectoryTableBase | 0x4000000,
                             DirectoryTableBase);
    }
    while ( v4 != DirectoryTableBase );
    if ( (DirectoryTableBase & 0x4000000) == 0 )
    {
      if ( (IoThreadToProcess(CurrentThread)[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
      {
        ProcessId = (_KPROCESS *)PsGetProcessId(Process);
        DbgkWerCaptureLiveKernelDump(
          L"MemoryManager",
          26,
          5504LL,
          (struct _KTHREAD *)0xFFFFFFFFC0000726LL,
          ProcessId,
          0LL,
          0LL,
          0LL,
          0);
      }
      else
      {
        memset_0(v10, 0, 0x98uLL);
        v10[0] = -1073739994;
        v10[6] = 1;
        v11 = PsGetProcessId(Process);
        DbgkQueueUserExceptionReport((__int64)CurrentThread, 0xEu, (__int64)v10);
      }
      PsFreezeProcess(Process, 0);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwCreateThreadEx(
             &ThreadHandle,
             0x1FFFFFu,
             &ObjectAttributes,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             0LL,
             0LL,
             1u,
             0LL,
             0x1000uLL,
             0x1000uLL,
             0LL) < 0 )
      {
        PsTerminateProcess(Process, 0xC0000725);
      }
      else
      {
        Object = 0LL;
        ObpReferenceObjectByHandleWithTag(
          (ULONG_PTR)ThreadHandle,
          0x1FFFFF,
          (__int64)PsThreadType,
          0,
          'rPmM',
          &Object,
          0LL,
          0LL);
        KeRequestTerminationProcess((struct _KTHREAD *)Object, 3);
        ObCloseHandle(ThreadHandle, 0);
        ObfDereferenceObjectWithTag(Object, 'rPmM');
      }
    }
  }
  else
  {
    KeRequestTerminationProcess(CurrentThread, 2);
  }
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
