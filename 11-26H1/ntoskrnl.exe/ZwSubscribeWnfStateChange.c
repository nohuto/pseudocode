/*
 * XREFs of ZwSubscribeWnfStateChange
 * Callers:
 *     DifZwSubscribeWnfStateChangeWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSubscribeWnfStateChange(
        PCWNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        ULONG EventMask,
        PULONG64 SubscriptionId)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
