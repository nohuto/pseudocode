/*
 * XREFs of IopCreatePassiveInterruptRealtimeThreads
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     KeSetActualBasePriorityThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsCreateSystemThreadEx
 *     ZwClose
 */

__int64 __fastcall IopCreatePassiveInterruptRealtimeThreads(void *a1)
{
  unsigned int v1; // edi
  __int64 result; // rax
  NTSTATUS v3; // ebx
  _QWORD v4[4]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v5; // [rsp+70h] [rbp-10h]
  PVOID Object; // [rsp+90h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp+18h] BYREF

  Object = a1;
  v4[0] = 48LL;
  Handle = 0LL;
  v4[1] = 0LL;
  v1 = 0;
  v4[2] = 0LL;
  v5 = 0LL;
  v4[3] = 512LL;
  while ( v1 < (unsigned __int8)PassiveInterruptRealtimeWorkerCount )
  {
    result = PsCreateSystemThreadEx(
               (__int64)&Handle,
               0x1FFFFF,
               (__int64)v4,
               0LL,
               0LL,
               (__int64)IopPassiveInterruptRealtimeWorker,
               (__int64)&PassiveInterruptRealtimeWorkQueue,
               0LL,
               0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    Object = 0LL;
    v3 = ObReferenceObjectByHandle(Handle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, &Object, 0LL);
    ZwClose(Handle);
    if ( v3 >= 0 )
    {
      KeSetActualBasePriorityThread((ULONG_PTR)Object, (unsigned __int8)PassiveInterruptRealtimeWorkerPriority);
      ObfDereferenceObject(Object);
    }
    ++v1;
  }
  return 0LL;
}
