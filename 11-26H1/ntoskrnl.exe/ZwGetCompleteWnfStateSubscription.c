/*
 * XREFs of ZwGetCompleteWnfStateSubscription
 * Callers:
 *     DifZwGetCompleteWnfStateSubscriptionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwGetCompleteWnfStateSubscription(
        PWNF_STATE_NAME OldDescriptorStateName,
        ULONG64 *OldSubscriptionId,
        ULONG OldDescriptorEventMask,
        ULONG OldDescriptorStatus,
        PWNF_DELIVERY_DESCRIPTOR NewDeliveryDescriptor,
        ULONG DescriptorSize)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
