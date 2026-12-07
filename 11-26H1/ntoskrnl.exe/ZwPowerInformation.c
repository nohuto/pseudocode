/*
 * XREFs of ZwPowerInformation
 * Callers:
 *     DifZwPowerInformationWrapper
 *     HaliAcpiMachineStateInit
 *     HalpSetShutdownResetHandler
 *     PnpPowerStateTransitionWatchdogPopRecord
 *     PnpPowerStateTransitionWatchdogPushRecord
 *     PoGetLightestSystemStateForEject
 *     PopArmIdlePhaseWatchdog
 *     PopCreateIdlePhaseWatchdog
 *     PopDisarmIdlePhaseWatchdog
 *     PopInvokeWin32Callout
 *     PopInvokeWin32CalloutWithWatchdog
 *     PopNotifyConsoleUserPresent
 *     PopPowerAggregatorNotifyCsStateExited
 *     PspRecordCrashedProcessIntoBlackbox
 *     RtlCheckSystemBootStatusIntegrity
 *     RtlpGetSetBootStatusData
 *     RtlpRecordBootStatusData
 *     RtlpSystemBootStatusRequest
 *     RtlRestoreSystemBootStatusDefaults
 *     RtlSetSystemBootStatus
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwPowerInformation(
        POWER_INFORMATION_LEVEL InformationLevel,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
