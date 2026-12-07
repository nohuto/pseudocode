/*
 * XREFs of ZwCreateWnfStateName
 * Callers:
 *     DifZwCreateWnfStateNameWrapper
 *     ExpTrackTableInsertLimit
 *     PiUEventInitClientRegistrationContext
 *     PopCreateNotificationName
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspAllocateNotificationChannel
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateWnfStateName(
        PWNF_STATE_NAME StateName,
        WNF_STATE_NAME_LIFETIME NameLifetime,
        WNF_DATA_SCOPE DataScope,
        BOOLEAN PersistData,
        PCWNF_TYPE_ID TypeId,
        ULONG MaximumStateSize,
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
