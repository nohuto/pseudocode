/*
 * XREFs of NtAlertResumeThread
 * Callers:
 *     DifNtAlertResumeThreadWrapper
 * Callees:
 *     KeAlertResumeThread
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtAlertResumeThread(HANDLE ThreadHandle, PULONG PreviousSuspendCount)
{
  char PreviousMode; // bl
  int ULongFromUser; // eax
  NTSTATUS result; // eax
  PVOID v7; // rbx
  ULONG v8; // esi
  PVOID Object; // [rsp+70h] [rbp+18h] BYREF

  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && PreviousSuspendCount )
  {
    ULongFromUser = RtlReadULongFromUser(PreviousSuspendCount);
    RtlWriteULongToUser(PreviousSuspendCount, ULongFromUser);
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ThreadHandle,
             2u,
             (__int64)PsThreadType,
             PreviousMode,
             'uSsP',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    if ( PreviousMode && (*((_DWORD *)Object + 29) & 0x400) != 0 )
    {
      ObfDereferenceObjectWithTag(Object, 'uSsP');
      return STATUS_ACCESS_DENIED;
    }
    else
    {
      v7 = Object;
      v8 = KeAlertResumeThread((__int64)Object);
      ObfDereferenceObjectWithTag(v7, 'uSsP');
      if ( PreviousSuspendCount )
      {
        *PreviousSuspendCount = v8;
      }
      return 0;
    }
  }
  return result;
}
