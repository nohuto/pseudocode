/*
 * XREFs of NtSuspendThread
 * Callers:
 *     DifNtSuspendThreadWrapper
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspSuspendThread
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtSuspendThread(HANDLE ThreadHandle, PULONG PreviousSuspendCount)
{
  char PreviousMode; // di
  int ULongFromUser; // eax
  NTSTATUS result; // eax
  NTSTATUS v7; // esi
  PVOID Object[2]; // [rsp+48h] [rbp-10h] BYREF
  ULONG v9; // [rsp+78h] [rbp+20h] BYREF

  v9 = 0;
  Object[0] = 0LL;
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
             Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    v7 = PspSuspendThread((__int64)Object[0], 0, 0LL, &v9);
    ObfDereferenceObjectWithTag(Object[0], 'uSsP');
    if ( PreviousSuspendCount )
    {
      if ( PreviousMode )
      {
        RtlWriteULongToUser(PreviousSuspendCount, v9);
      }
      else
      {
        *PreviousSuspendCount = v9;
      }
    }
    return v7;
  }
  return result;
}
