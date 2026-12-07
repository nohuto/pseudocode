/*
 * XREFs of NtQuerySystemTime
 * Callers:
 *     DifNtQuerySystemTimeWrapper
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtQuerySystemTime(PLARGE_INTEGER SystemTime)
{
  __int64 Source; // [rsp+50h] [rbp+18h] BYREF

  Source = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    if ( ((unsigned __int8)SystemTime & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlWriteULong64ToUser(SystemTime, Source);
  }
  else
  {
    RtlCopyVolatileMemory(SystemTime, &Source, 8uLL);
  }
  return 0;
}
