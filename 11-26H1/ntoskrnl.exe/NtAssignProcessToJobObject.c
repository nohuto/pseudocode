/*
 * XREFs of NtAssignProcessToJobObject
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceJobAssignProcess
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PsAssignProcessToJobObject
 */

NTSTATUS NtAssignProcessToJobObject(HANDLE JobHandle, HANDLE ProcessHandle)
{
  struct _KPROCESS *v2; // rbx
  KPROCESSOR_MODE PreviousMode; // r14
  int v5; // edi
  int v6; // eax
  _EJOB *v7; // r8
  PVOID Object; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(JobHandle, 1u, (POBJECT_TYPE)PsJobType, PreviousMode, &Object, 0LL);
  if ( v5 >= 0 )
  {
    if ( ProcessHandle == (HANDLE)-7LL )
    {
      v7 = (_EJOB *)KeGetCurrentThread()->ApcState.Process[1].Padding[3];
    }
    else
    {
      v6 = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ProcessHandle,
             0x101u,
             (__int64)PsProcessType,
             PreviousMode,
             'bJsP',
             &v10,
             0LL,
             0LL);
      v2 = (struct _KPROCESS *)v10;
      v5 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_6;
      }
      v7 = 0LL;
    }
    v5 = PsAssignProcessToJobObject((_EJOB *)Object, v2, v7);
  }
LABEL_6:
  if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
  {
    EtwTraceJobAssignProcess((__int64)Object, (__int64)v2, v5);
  }
  if ( v2 )
  {
    ObfDereferenceObjectWithTag(v2, 'bJsP');
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return v5;
}
