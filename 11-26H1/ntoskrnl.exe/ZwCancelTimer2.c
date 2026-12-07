/*
 * XREFs of ZwCancelTimer2
 * Callers:
 *     DifZwCancelTimer2Wrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCancelTimer2(HANDLE TimerHandle, PT2_CANCEL_PARAMETERS Parameters)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
