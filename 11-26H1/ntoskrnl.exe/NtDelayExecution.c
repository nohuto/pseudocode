/*
 * XREFs of NtDelayExecution
 * Callers:
 *     DifNtDelayExecutionWrapper
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     KeDelayExecutionThread
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 */

NTSTATUS NtDelayExecution(BOOLEAN Alertable, PLARGE_INTEGER DelayInterval)
{
  KPROCESSOR_MODE PreviousMode; // bl
  LARGE_INTEGER Destination; // [rsp+58h] [rbp+20h] BYREF

  Destination.QuadPart = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)DelayInterval & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    Destination.QuadPart = RtlReadULong64FromUser((__int64)DelayInterval);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, DelayInterval, 8uLL);
  }
  return KeDelayExecutionThread(PreviousMode, Alertable, &Destination);
}
