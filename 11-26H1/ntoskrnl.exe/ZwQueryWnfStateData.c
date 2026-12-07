/*
 * XREFs of ZwQueryWnfStateData
 * Callers:
 *     CmFcpManagerPublishChangeNotifications
 *     DifZwQueryWnfStateDataWrapper
 *     PopGetDischargeStartStatus
 *     RtlpFcNotifyFeatureUsageTarget
 *     RtlRaiseCustomSystemEventTrigger
 *     UcpRetrieveCurrentConfigSettings
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryWnfStateData(
        PCWNF_STATE_NAME StateName,
        PCWNF_TYPE_ID TypeId,
        PCSID ExplicitScope,
        PWNF_CHANGE_STAMP ChangeStamp,
        PVOID Buffer,
        PULONG BufferLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
