/*
 * XREFs of UserCritInternal::_anonymous_namespace_::EnterCritInternal
 * Callers:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 *     ?AddProcess@Win32JobObject@@YAXPEAU_EPROCESS@@@Z
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 *     ?DxgkEngEnterUserCrit@@YAXH@Z
 *     ?DxgkEngSetDisplayModeCallback@@YAJU_LUID@@I@Z
 *     ?EtwCaptureStateCallback@@YAXXZ
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?ivHandleKeyboardAsyncKeyStatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleKeyboardStatesPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 *     ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 *     ?ProcessInput@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_N@Z
 *     ?SetDropTarget@CompositionInputObject@@QEAAJAEBUCOMPOSITION_INPUT_QUEUE@@@Z
 *     ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 *     ?Terminated@Win32JobObject@@YAXK@Z
 *     ?UserInitialize@@YAJXZ
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     ?xxxUserProcessInitCallout@@YAJPEAU_W32PROCESS@@PEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@@Z
 *     _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 *     DrvSetWddmDeviceMonitorPowerState
 *     EnterCrit
 *     EnterSharedCrit
 *     HandleMITWakeSignal
 *     hdcOpenDCW
 *     InitSystemThread
 *     IVWorkerThread
 *     NtConfigureInputSpace
 *     NtKSTInitialize
 *     NtMapVisualRelativePoints
 *     NtMITAccessibilityTimerNotification
 *     NtMITActivateInputProcessing
 *     NtMITConfigureVirtualTouchpad
 *     NtMITCoreMsgKOpenConnectionTo
 *     NtMITDeactivateInputProcessing
 *     NtMITDisableMouseIntercept
 *     NtMITEnableMouseIntercept
 *     NtMITInitMinuserThread
 *     NtMITMinuserWindowDestroyed
 *     NtMITPostMouseInputMessage
 *     NtMITPostThreadEventMessage
 *     NtMITPostWindowEventMessage
 *     NtMITSetInputCallbacks
 *     NtMITSetInputDelegationMode
 *     NtMITSynthesizeKeyboardInput
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtMITUninitMinuserThread
 *     NtMITUpdateInputGlobals
 *     NtRIMEnableMonitorMappingForDevice
 *     NtRIMOnPnpNotification
 *     NtRIMOnTimerNotification
 *     NtRIMUnregisterForInput
 *     NtSetCursorInputSpace
 *     NtSetPointerDeviceInputSpace
 *     NtSetShellCursorState
 *     NtUserActivateKeyboardLayout
 *     NtUserChangeDisplaySettings
 *     NtUserCitSetInfo
 *     NtUserClipCursor
 *     NtUserCreateBaseWindow
 *     NtUserCreatePalmRejectionDelayZone
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserCreateSystemThreads
 *     NtUserDestroyPalmRejectionDelayZone
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserDownlevelTouchpad
 *     NtUserEnableMouseInPointer
 *     NtUserEnableTouchPad
 *     NtUserGetInputContainerId
 *     NtUserGetKeyState
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInjectDeviceInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserLockCursor
 *     NtUserPostKeyboardInputMessage
 *     NtUserRegisterLogonProcess
 *     NtUserRegisterManipulationThread
 *     NtUserRegisterSessionPort
 *     NtUserRegisterTouchPadCapable
 *     NtUserRemoveInjectionDevice
 *     NtUserReportInertia
 *     NtUserSetDisplayConfig
 *     NtUserSetFeatureReportResponse
 *     NtUserSetInputServiceState
 *     NtUserSetKeyboardState
 *     NtUserSetManipulationInputTarget
 *     NtUserSetProcessDpiAwarenessContext
 *     NtUserSetProcessMousewheelRoutingMode
 *     NtUserSetSysColors
 *     NtUserStopAndEndInertia
 *     NtUserSystemParametersInfo
 *     NtUserToUnicodeEx
 *     NtUserUnloadKeyboardLayout
 *     NtUserUnregisterSessionPort
 *     ProcessFreezeChangeNotify
 *     ProcessKeyboardInputWorker
 *     RIMOnAsyncWorkItemNotification
 *     UserEnterUserCritSec
 *     UserPowerInfoCallout
 *     UserProcessTimerDelayCallout
 *     UserProcessTimerStatisticsCallout
 *     UserSessionSwitchEnterCrit
 *     UserThreadCallout
 *     VideoPortCallout
 *     W32CalloutDispatchWorker
 *     Win32kBaseDriverEntry
 *     Win32UserInitialize
 *     xxxCreateThreadInfo
 *     xxxSendWinlogonPowerMessage
 *     xxxUserSetDisplayConfig
 *     xxxVideoPortCalloutThread
 * Callees:
 *     _guard_dispatch_icall
 *     IsThreadCrossSessionAttached
 */

__int64 __fastcall UserCritInternal::_anonymous_namespace_::EnterCritInternal(
        _QWORD *a1,
        int a2,
        int a3,
        void (__fastcall *a4)(_QWORD, __int64))
{
  __int64 CurrentThreadWin32Thread; // rsi
  __int64 result; // rax

  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  KeEnterCriticalRegion();
  a4(*a1, CurrentThreadWin32Thread);
  if ( !*(_QWORD *)CurrentThreadWin32Thread )
  {
    return 0LL;
  }
  if ( a2 && IsThreadCrossSessionAttached() )
  {
    *(_DWORD *)(CurrentThreadWin32Thread + 24) |= 2u;
    return 0LL;
  }
  result = *(_QWORD *)CurrentThreadWin32Thread;
  if ( !a3 )
  {
    *(_BYTE *)(result + 1764) = 1;
  }
  return result;
}
