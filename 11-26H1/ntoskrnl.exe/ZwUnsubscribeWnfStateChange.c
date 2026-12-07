/*
 * XREFs of ZwUnsubscribeWnfStateChange
 * Callers:
 *     DifZwUnsubscribeWnfStateChangeWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwUnsubscribeWnfStateChange(PCWNF_STATE_NAME StateName)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
