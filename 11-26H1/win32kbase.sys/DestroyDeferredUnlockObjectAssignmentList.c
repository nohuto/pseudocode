/*
 * XREFs of DestroyDeferredUnlockObjectAssignmentList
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
 *     <none>
 */

_QWORD *__fastcall DestroyDeferredUnlockObjectAssignmentList(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v3; // rcx
  int v4; // edi
  void *v5; // rsi

  while ( 1 )
  {
    result = (_QWORD *)*a1;
    if ( (_QWORD *)*a1 == a1 )
    {
      break;
    }
    if ( (_QWORD *)result[1] != a1 || (v3 = *result, *(_QWORD **)(*result + 8LL) != result) )
    {
      __fastfail(3u);
    }
    *a1 = v3;
    *(_QWORD *)(v3 + 8) = a1;
    result[1] = result;
    *result = result;
    v4 = *((_DWORD *)result + 4);
    v5 = (void *)*(result - 1);
    *((_DWORD *)result + 4) = 0;
    for ( *(result - 1) = 0LL; v4; --v4 )
    {
      ObfDereferenceObject(v5);
    }
  }
  return result;
}
