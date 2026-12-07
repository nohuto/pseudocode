/*
 * XREFs of NtWaitForSingleObject
 * Callers:
 *     DifNtWaitForSingleObjectWrapper
 *     PfSnGetSectionObject
 *     PfSnPrefetchFileMetadata
 *     SepRmCallLsa
 * Callees:
 *     ObWaitForSingleObject
 *     RtlReadULong64FromUser
 */

NTSTATUS NtWaitForSingleObject(HANDLE Handle, BOOLEAN Alertable, PLARGE_INTEGER Timeout)
{
  char PreviousMode; // bl
  __int64 ULong64FromUser; // [rsp+58h] [rbp+20h] BYREF

  ULong64FromUser = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( Timeout && PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)Timeout);
    Timeout = (PLARGE_INTEGER)&ULong64FromUser;
  }
  return ObWaitForSingleObject((ULONG_PTR)Handle, PreviousMode, PreviousMode, Alertable, Timeout);
}
