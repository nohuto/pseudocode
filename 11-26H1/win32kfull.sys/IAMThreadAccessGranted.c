/*
 * XREFs of IAMThreadAccessGranted
 * Callers:
 *     ?_DeferWindowPosAndBand@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@W4WindowBandOptions@@@Z
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _anonymous_namespace_::FAllowForegroundActivate
 *     EditionAllowProcessLaunchForegroundPolicy
 *     ExemptedFromImmersiveRestrictions
 *     NtUserAllowSetForegroundWindow
 *     NtUserApplyWindowAction
 *     NtUserEnableShellWindowManagementBehavior
 *     NtUserEnableWindowShellWindowManagementBehavior
 *     NtUserGetWindowTrackInfoAsync
 *     NtUserPostMessage
 *     NtUserRegisterForCustomDockTargets
 *     NtUserRegisterHotKey
 *     NtUserSendEventMessage
 *     NtUserSetActivationFilter
 *     NtUserSetActiveProcessForMonitor
 *     NtUserSetBridgeWindowChild
 *     NtUserSetCancelRotationDelayHintWindow
 *     NtUserSetShellSpecialWindow
 *     NtUserSetWindowCompositionAttribute
 *     NtUserSetWindowShowState
 *     NtUserShellMigrateWindow
 *     NtUserShellSetWindowPos
 *     NtUserSuppressWindowDisplayChange
 *     NtUserUpdateWindowTrackingInfo
 *     ValidateHwndIAM
 *     ValidateHwndIAMComponetUIAware
 *     xxxBroadcastMessageEx
 *     zzzAttachThreadInput
 * Callees:
 *     ?FindIAMThread@@YAPEAUtagIAM_THREAD@@QEBUtagTHREADINFO@@@Z
 */

bool __fastcall IAMThreadAccessGranted(const struct tagTHREADINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagIAM_THREAD *IAMThread; // rdx
  bool result; // al

  IAMThread = FindIAMThread(a1, a2, a3, a4);
  result = 0;
  if ( IAMThread )
  {
    return *((_QWORD *)IAMThread + 3) == *((_QWORD *)a1 + 61);
  }
  return result;
}
