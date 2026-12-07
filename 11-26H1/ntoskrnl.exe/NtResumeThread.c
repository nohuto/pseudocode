/*
 * XREFs of NtResumeThread
 * Callers:
 *     DifNtResumeThreadWrapper
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsMultiResumeThread
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtResumeThread(HANDLE ThreadHandle, PULONG PreviousSuspendCount)
{
  char PreviousMode; // di
  int ULongFromUser; // eax
  NTSTATUS result; // eax
  PVOID Object[2]; // [rsp+48h] [rbp-10h] BYREF
  ULONG v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = 0;
  Object[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && PreviousSuspendCount )
  {
    ULongFromUser = RtlReadULongFromUser(PreviousSuspendCount);
    RtlWriteULongToUser(PreviousSuspendCount, ULongFromUser);
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ThreadHandle,
             0x1000u,
             (__int64)PsThreadType,
             PreviousMode,
             'uSsP',
             Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    PsMultiResumeThread((__int64)Object[0], &v8, 1u);
    ObfDereferenceObjectWithTag(Object[0], 'uSsP');
    if ( PreviousSuspendCount )
    {
      if ( PreviousMode )
      {
        RtlWriteULongToUser(PreviousSuspendCount, v8);
      }
      else
      {
        *PreviousSuspendCount = v8;
      }
    }
    return 0;
  }
  return result;
}
