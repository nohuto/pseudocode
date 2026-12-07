/*
 * XREFs of NtQueryIntervalProfile
 * Callers:
 *     DifNtQueryIntervalProfileWrapper
 * Callees:
 *     KeQueryIntervalProfile
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryIntervalProfile(KPROFILE_SOURCE ProfileSource, PULONG Interval)
{
  int ULongFromUser; // eax

  if ( KeGetCurrentThread()->PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(Interval);
    RtlWriteULongToUser(Interval, ULongFromUser);
  }
  *Interval = KeQueryIntervalProfile(ProfileSource);
  return 0;
}
