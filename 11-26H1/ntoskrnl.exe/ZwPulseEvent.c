/*
 * XREFs of ZwPulseEvent
 * Callers:
 *     DifZwPulseEventWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwPulseEvent(HANDLE EventHandle, PLONG PreviousState)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
