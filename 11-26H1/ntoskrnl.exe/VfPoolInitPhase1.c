/*
 * XREFs of VfPoolInitPhase1
 * Callers:
 *     VerifierInitSystem
 *     VfInitSystemNoRebootNeeded
 * Callees:
 *     InitializeSListHead
 *     KeInitializeEvent
 *     ObReferenceObjectByHandle
 *     PsCreateSystemThread
 *     ZwClose
 */

NTSTATUS VfPoolInitPhase1()
{
  NTSTATUS result; // eax
  __int64 i; // rbx
  __int64 v2; // rdi
  HANDLE v3; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+20h] BYREF
  PVOID Object; // [rsp+98h] [rbp+28h] BYREF

  ThreadHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( (VfRuleClasses & 0x400000) == 0 || (result = MmVerifierData, (MmVerifierData & 1) != 0) )
  {
    for ( i = 0LL; i != 2; ++i )
    {
      v2 = i << 6;
      KeInitializeEvent((PRKEVENT)((char *)&VfPoolDelayFreeData + 64 * i + 16), SynchronizationEvent, 0);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      result = PsCreateSystemThread(
                 &ThreadHandle,
                 0,
                 &ObjectAttributes,
                 0LL,
                 0LL,
                 ViPoolDelayFreeTrimThreadRoutine,
                 (char *)&VfPoolDelayFreeData + 64 * i);
      if ( result >= 0 )
      {
        Object = 0LL;
        ObReferenceObjectByHandle(ThreadHandle, 0, (POBJECT_TYPE)PsThreadType, 0, &Object, 0LL);
        v3 = ThreadHandle;
        *(_QWORD *)((char *)&VfPoolDelayFreeData + v2 + 40) = Object;
        ZwClose(v3);
        InitializeSListHead((PSLIST_HEADER)&VfPoolDelayFreeData + 4 * i);
        result = _InterlockedExchange((volatile __int32 *)((char *)&VfPoolDelayFreeData + v2 + 48), 1);
      }
    }
  }
  return result;
}
