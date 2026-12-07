/*
 * XREFs of NtSetTimer2
 * Callers:
 *     DifNtSetTimer2Wrapper
 * Callees:
 *     ExpSetTimer2
 */

NTSTATUS NtSetTimer2(HANDLE TimerHandle, PLARGE_INTEGER DueTime, PLARGE_INTEGER Period, PT2_SET_PARAMETERS Parameters)
{
  if ( DueTime )
  {
    return ExpSetTimer2(TimerHandle, (__int64)DueTime, (__int64)Period, (__int128 *)Parameters);
  }
  else
  {
    return STATUS_INVALID_PARAMETER_2;
  }
}
