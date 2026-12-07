/*
 * XREFs of NtCreateIRTimer
 * Callers:
 *     DifNtCreateIRTimerWrapper
 * Callees:
 *     NtCreateTimer2
 */

NTSTATUS NtCreateIRTimer(PHANDLE TimerHandle, PULONG TimerId, ACCESS_MASK DesiredAccess)
{
  return NtCreateTimer2(TimerHandle, TimerId, 0LL, 2u, DesiredAccess);
}
