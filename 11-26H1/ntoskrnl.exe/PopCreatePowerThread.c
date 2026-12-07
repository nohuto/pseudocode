/*
 * XREFs of PopCreatePowerThread
 * Callers:
 *     PopCreateDynamicIrpWorker
 *     PopInitializeIrpWorkers
 * Callees:
 *     KeSetActualBasePriorityThread
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandleWithTag
 *     PsCreateSystemThread
 *     ZwClose
 */

NTSTATUS __fastcall PopCreatePowerThread(KSTART_ROUTINE *a1, void *a2)
{
  NTSTATUS result; // eax
  NTSTATUS v3; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+20h] BYREF
  PVOID Object; // [rsp+98h] [rbp+28h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  Object = 0LL;
  ThreadHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, &ObjectAttributes, 0LL, 0LL, a1, a2);
  if ( result >= 0 )
  {
    v3 = ObReferenceObjectByHandleWithTag(ThreadHandle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, 'rIoP', &Object, 0LL);
    ZwClose(ThreadHandle);
    if ( v3 >= 0 )
    {
      KeSetActualBasePriorityThread((ULONG_PTR)Object, 13);
      ObfDereferenceObjectWithTag(Object, 'rIoP');
    }
    return 0;
  }
  return result;
}
