/*
 * XREFs of ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 * Callers:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?AddComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     ?BroadcastCompositionChange@@YAXPEBUtagDESKTOP@@@Z
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?DCETopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 *     ?InvalidateWEFCOMPOSITEDWindow@@YAHPEAUtagWND@@PEBUtagRECT@@@Z
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     ?SetPreviewRect@MOVESIZEDATA@@QEAAXAEBUtagRECT@@@Z
 *     ?TopLevelTouchTarget@@YAPEAUtagWND@@PEAU1@PEAUtagTOUCHTARGETINGCONTACT@@PEAUtagPOINT@@2H@Z
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     _GetPointerDeviceRects
 *     _SetDeferredDpiStateForWindowAndChildren
 *     ComposeWindow
 *     EditionInitInputHangInfo
 *     EditionIVSyncForeground
 *     FreeTimer
 *     HideAutorunCursor
 *     NtUserAssociateInputContext
 *     NtUserBlockInput
 *     NtUserBroadcastThemeChangeEvent
 *     NtUserCanCurrentThreadChangeForeground
 *     NtUserCheckMenuItem
 *     NtUserDestroyCursor
 *     NtUserDestroyInputContext
 *     NtUserDestroyMenu
 *     NtUserDwmWindowNotificationsEnabled
 *     NtUserEnableWindowShellWindowManagementBehavior
 *     NtUserGetRegisteredRawInputDevices
 *     NtUserImpersonateDdeClientWindow
 *     NtUserIsWindowDisplayChangeSuppressed
 *     NtUserKillTimer
 *     NtUserRegisterCloakedNotification
 *     NtUserRegisterDManipHook
 *     NtUserRegisterForCustomDockTargets
 *     NtUserRegisterForTooltipDismissNotification
 *     NtUserRegisterHotKey
 *     NtUserRegisterUserApiHook
 *     NtUserSetActivationFilter
 *     NtUserSetBrokeredForeground
 *     NtUserSetMaxTouchpadSensitivity
 *     NtUserSetMenuContextHelpId
 *     NtUserSetMenuDefaultItem
 *     NtUserSetMenuFlagRtoL
 *     NtUserSetProgmanWindow
 *     NtUserSetTaskmanWindow
 *     NtUserSetThreadInputBlocked
 *     NtUserSetTimer
 *     NtUserShellForegroundBoostProcess
 *     NtUserShellMigrateWindow
 *     NtUserShellRegisterHotKey
 *     NtUserSuppressWindowDisplayChange
 *     NtUserUnhookWinEvent
 *     NtUserUnregisterHotKey
 *     NtUserUnregisterUserApiHook
 *     NtUserUpdateInputContext
 *     ProcessHidRawInput
 *     SendDwmIconChange
 *     SetRedirectedWindow
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     SuspendThreadQueue
 *     UnsetLayeredWindow
 *     UpdateWindowMonitor
 *     xxxClearForegroundThread
 *     xxxCompositedPaint
 *     xxxCsDdeInitialize
 *     xxxDwmStopRedirection
 *     xxxInsertMenuItem
 *     xxxScrollWindowEx
 *     xxxSetLayeredWindow
 *     xxxSetModernAppWindow
 *     zzzAnimateFade
 *     zzzStartSonar
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 */

AtomicExecutionCheck *__fastcall AtomicExecutionCheck::AtomicExecutionCheck(
        AtomicExecutionCheck *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  *(_BYTE *)a1 = 0;
  *((_QWORD *)a1 + 1) = 0LL;
  AtomicExecutionCheck::Arm(a1, a2, a3, a4);
  return a1;
}
