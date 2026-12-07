/*
 * XREFs of ZwDeleteWnfStateName
 * Callers:
 *     DifZwDeleteWnfStateNameWrapper
 *     PiUEventFreeClientRegistrationContext
 *     PopFreeRegistration
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspCheckEnableNotificationChannel
 *     PspJobDelete
 *     PspProcessDelete
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDeleteWnfStateName(PCWNF_STATE_NAME StateName)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
