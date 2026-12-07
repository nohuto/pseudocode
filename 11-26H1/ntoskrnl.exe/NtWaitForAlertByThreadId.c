/*
 * XREFs of NtWaitForAlertByThreadId
 * Callers:
 *     DifNtWaitForAlertByThreadIdWrapper
 * Callees:
 *     KeWaitForAlertByThreadId
 *     RtlReadULong64FromUser
 */

NTSTATUS NtWaitForAlertByThreadId(PVOID Address, PLARGE_INTEGER Timeout)
{
  char PreviousMode; // bl
  __int64 ULong64FromUser; // [rsp+40h] [rbp+18h] BYREF

  ULong64FromUser = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( Timeout && PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)Timeout);
    Timeout = (PLARGE_INTEGER)&ULong64FromUser;
  }
  return KeWaitForAlertByThreadId(PreviousMode, (__int64)Timeout, (struct _KTHREAD *)Address);
}
