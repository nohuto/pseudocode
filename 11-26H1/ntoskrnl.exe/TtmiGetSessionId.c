/*
 * XREFs of TtmiGetSessionId
 * Callers:
 *     NtPowerInformation
 *     PopGetSettingNotificationName
 *     PopGetSettingValue
 *     PopPowerInformationInternal
 *     PopPowerSourceChangeCallback
 *     PopSetDisplayStatus
 *     TtmCleanupCurrentSession
 *     TtmiAcquireCurrentSession
 *     TtmiLogCalloutStart
 *     TtmiLogCalloutStop
 *     TtmiLogCalloutWatchdogCrashSkipped
 *     TtmiLogCleanupCurrentSessionStart
 *     TtmiLogCleanupCurrentSessionStop
 *     TtmiLogDeviceArrivalNotified
 *     TtmiLogDeviceArrivedTerminalEvent
 *     TtmiLogDeviceAssignedTerminalEvent
 *     TtmiLogDeviceDepartedTerminalEvent
 *     TtmiLogDeviceDepartureNotified
 *     TtmiLogDeviceEnumeratedTerminalEvent
 *     TtmiLogDeviceFromTerminalRemoved
 *     TtmiLogDeviceInputNotified
 *     TtmiLogDeviceSetInputWakeCapability
 *     TtmiLogDeviceToTerminalAssigned
 *     TtmiLogDispatchApiStart
 *     TtmiLogDispatchApiStop
 *     TtmiLogDisplayPowerRequestSet
 *     TtmiLogEnterProximity
 *     TtmiLogError
 *     TtmiLogExitProximity
 *     TtmiLogInactivityTimerReset
 *     TtmiLogInactivityTimoutUpdate
 *     TtmiLogInitCurrentSessionStart
 *     TtmiLogInitCurrentSessionStop
 *     TtmiLogInitiateModernStandbyTransitionStart
 *     TtmiLogInitiateModernStandbyTransitionStop
 *     TtmiLogProximityBlockedRequest
 *     TtmiLogProximityPowerPress
 *     TtmiLogQueueCreated
 *     TtmiLogSessionActivate
 *     TtmiLogSessionDeactivate
 *     TtmiLogSessionDeviceAssignmentPolicySet
 *     TtmiLogSessionPowerControlStart
 *     TtmiLogSessionPowerControlStop
 *     TtmiLogSessionPowerStateChange
 *     TtmiLogTerminalCreated
 *     TtmiLogTerminalDisplayStateChangedEvent
 *     TtmiLogTerminalOffRequest
 *     TtmiLogTerminalOnRequest
 *     TtmiLogTerminalStateMachine
 *     TtmInitCurrentSession
 * Callees:
 *     PsGetSessionIdEx
 */

__int64 TtmiGetSessionId()
{
  return PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
}
