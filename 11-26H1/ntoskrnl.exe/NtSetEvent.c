/*
 * XREFs of NtSetEvent
 * Callers:
 *     DifNtSetEventWrapper
 *     SepAdtInitializeAuditingOptions
 * Callees:
 *     NtSetEventEx
 */

NTSTATUS NtSetEvent(HANDLE EventHandle, PLONG PreviousState)
{
  return NtSetEventEx(EventHandle, (PRTL_SRWLOCK)PreviousState);
}
