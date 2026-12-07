/*
 * XREFs of NtIsProcessInJob
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PspIsProcessInJob
 */

NTSTATUS NtIsProcessInJob(HANDLE ProcessHandle, HANDLE JobHandle)
{
  struct _KTHREAD *CurrentThread; // rbx
  char PreviousMode; // di
  NTSTATUS result; // eax
  _QWORD *p_Lock; // rbx
  NTSTATUS IsProcessInJob; // edi
  PVOID v9; // rdx
  void *v10; // rdx
  PVOID Object; // [rsp+70h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  Object = 0LL;
  PreviousMode = CurrentThread->PreviousMode;
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    p_Lock = &CurrentThread->ApcState.Process->Header.Lock;
  }
  else
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ProcessHandle,
               0x1000u,
               (__int64)PsProcessType,
               PreviousMode,
               'bJsP',
               &Object,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    p_Lock = Object;
  }
  if ( !JobHandle )
  {
    v9 = (PVOID)p_Lock[84];
LABEL_7:
    IsProcessInJob = PspIsProcessInJob((__int64)p_Lock, (__int64)v9);
    if ( JobHandle )
    {
      ObfDereferenceObject(v10);
    }
    goto LABEL_9;
  }
  Object = 0LL;
  IsProcessInJob = ObReferenceObjectByHandle(JobHandle, 4u, (POBJECT_TYPE)PsJobType, PreviousMode, &Object, 0LL);
  if ( IsProcessInJob >= 0 )
  {
    v9 = Object;
    goto LABEL_7;
  }
LABEL_9:
  if ( ProcessHandle != (HANDLE)-1LL )
  {
    ObfDereferenceObjectWithTag(p_Lock, 'bJsP');
  }
  return IsProcessInJob;
}
