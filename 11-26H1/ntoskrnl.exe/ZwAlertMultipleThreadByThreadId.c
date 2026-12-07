/*
 * XREFs of ZwAlertMultipleThreadByThreadId
 * Callers:
 *     DifZwAlertMultipleThreadByThreadIdWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlertMultipleThreadByThreadId(
        PHANDLE MultipleThreadId,
        ULONG Count,
        PPS_ALERT_THREAD_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
