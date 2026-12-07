/*
 * XREFs of PopFxBugCheck
 * Callers:
 *     PoFxActivateComponent
 *     PoFxCompleteDevicePowerNotRequired
 *     PoFxCompleteIdleCondition
 *     PoFxIssueComponentPerfStateChangeMultiple
 *     PoFxRegisterComponentPerfStates
 *     PoFxRegisterDripsWatchdogCallback
 *     PopDripsWatchdogTakeAction
 *     PopFxAcpiForwardPepAcpiNotifyRequest
 *     PopFxAcpiForwardPepWorkRequest
 *     PopFxActivateComponentDependents
 *     PopFxActivateComponentWorker
 *     PopFxActivateDevice
 *     PopFxCompleteDevicePowerRequired
 *     PopFxCompleteDirectedPowerTransition
 *     PopFxDebuggerPowerCriticalTransitionCallback
 *     PopFxDerefAndCompleteDirectedPowerTransition
 *     PopFxDisableWorkOrderWatchdog
 *     PopFxDispatchPluginWorkOnce
 *     PopFxHandleReportDevicePoweredOn
 *     PopFxIdleComponent
 *     PopFxIdleTimeoutDpcRoutine
 *     PopFxInitializeSocSubsystemStaticInfo
 *     PopFxIssueComponentPerfStateChanges
 *     PopFxIssueDirectedPowerTransition
 *     PopFxLogSocSubsystemMetadata
 *     PopFxPepPerfInfoQuery
 *     PopFxProcessWork
 *     PopFxQueryCurrentComponentPerfState
 *     PopFxReferenceDevice
 *     PopFxRegisterDevice
 *     PopFxRegisterDeviceWorker
 *     PopFxResetSocSubsystemAccounting
 *     PopFxTransitionCriticalResource
 *     PopFxWorkOrderWatchdog
 *     PopPepInitializeDebuggerMasks
 *     PopPepInitializeVetoMasks
 *     PopPepProcessEvent
 *     PopPepTriggerActivity
 *     PopPepUpdateIdleStateRefCount
 *     PopPluginAbandonDevice
 *     PopPluginAcpiNotificationStrict
 *     PopPluginComponentActive
 *     PopPluginComponentIdleState
 *     PopPluginDevicePower
 *     PopPluginInitializeSocSubsystemStaticInfo
 *     PopPluginNotifyActive
 *     PopPluginPrepareDevice
 *     PopPluginQueryComponentPerfSet
 *     PopPluginQueryComponentPerfSetName
 *     PopPluginQueryComponentPerfStates
 *     PopPluginQuerySocSubsystemBlockingTime
 *     PopPluginQuerySocSubsystemCount
 *     PopPluginQuerySocSubsystemMetadata
 *     PopPluginRegisterDevice
 *     PopPluginRequestComponentPerfState
 *     PopPluginUnregisterDevice
 *     PopTranslateDependencyArray
 * Callees:
 *     <none>
 */

void __fastcall __noreturn PopFxBugCheck(
        ULONG_PTR BugCheckParameter1,
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4)
{
  KeBugCheckEx(0xA0u, BugCheckParameter1, BugCheckParameter2, BugCheckParameter3, BugCheckParameter4);
}
