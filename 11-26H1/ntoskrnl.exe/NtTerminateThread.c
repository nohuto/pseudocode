/*
 * XREFs of NtTerminateThread
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspTerminateThreadByPointer
 */

NTSTATUS NtTerminateThread(HANDLE ThreadHandle, NTSTATUS ExitStatus)
{
  struct _KTHREAD *CurrentThread; // rsi
  NTSTATUS v3; // ebx
  NTSTATUS result; // eax
  PVOID Object; // [rsp+50h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  Object = 0LL;
  if ( !ThreadHandle )
  {
    if ( LODWORD(CurrentThread->ApcState.Process[1].CpuPartitionList.Blink) == 1 )
    {
      return STATUS_CANT_TERMINATE_SELF;
    }
    goto LABEL_3;
  }
  if ( ThreadHandle == (HANDLE)-2LL )
  {
LABEL_3:
    PspTerminateThreadByPointer((__int64)CurrentThread, ExitStatus, 1);
    return v3;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ThreadHandle,
             1u,
             (__int64)PsThreadType,
             CurrentThread->PreviousMode,
             'eTsP',
             &Object,
             0LL,
             0LL);
  v3 = result;
  if ( result >= 0 )
  {
    if ( Object != CurrentThread )
    {
      v3 = PspTerminateThreadByPointer((__int64)Object, ExitStatus, 0);
      ObfDereferenceObjectWithTag(Object, 'eTsP');
      return v3;
    }
    ObfDereferenceObjectWithTag(Object, 'eTsP');
    goto LABEL_3;
  }
  return result;
}
