/*
 * XREFs of ?IsCurrentProcessDwm@@YAHXZ
 * Callers:
 *     ?CoreMsgOpenDestinationHandle@InputExtensibilityCallout@@QEAAJW4_MIT_ENDPOINT@@AEBUtagMsgRoutingInfo@@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 *     ?ShouldKSTInitializeHidSensor@@YA_NXZ
 *     ?UnreferenceFrameAndMessageData@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     InitClientInfo
 *     NtKSTInitialize
 *     NtMITCoreMsgKOpenConnectionTo
 *     NtMITSetInputCallbacks
 *     NtSetCursorInputSpace
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserPostKeyboardInputMessage
 *     NtUserRegisterManipulationThread
 *     NtUserReportInertia
 *     NtUserSetManipulationInputTarget
 *     NtUserStopAndEndInertia
 *     NtUserUnregisterSessionPort
 *     RIMIsCurrentProcessTrusted
 *     UserSessionSwitchEnterCrit
 *     xxxDestroyThreadInfo
 * Callees:
 *     UserUnsafeIsProcessDwm
 */

__int64 __fastcall IsCurrentProcessDwm(__int64 a1, __int64 a2)
{
  __int64 CurrentProcess; // rax
  __int64 v3; // rdx
  __int64 v4; // r8

  CurrentProcess = PsGetCurrentProcess(a1, a2);
  return UserUnsafeIsProcessDwm(CurrentProcess, v3, v4);
}
