/*
 * XREFs of UserSessionSwitchLeaveCritWithNonPaged
 * Callers:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 *     ?AddProcess@Win32JobObject@@YAXPEAU_EPROCESS@@@Z
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 *     ?DxgkEngQueryRemoteVidPnSourceFromGdiDisplayName@@YAJPEAU_D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME@@@Z
 *     ?DxgkEngReleaseWin32kLocks@@YAXXZ
 *     ?DxgkEngSetDisplayModeCallback@@YAJU_LUID@@I@Z
 *     ?EtwCaptureStateCallback@@YAXXZ
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 *     ?Initialize@CInputQueue@@IEAAJPEAUHWND__@@UtagMsgRoutingInfo@@@Z
 *     ?ivHandleKeyboardAsyncKeyStatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleKeyboardStatesPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleMouseInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivOnChildPartitionConnected@@YAXPEBXUCONTAINER_ID@@@Z
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 *     ?NtUserEnumDisplaySettingsShared@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 *     ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 *     ?ProcessInput@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_N@Z
 *     ?RegisterDispatcherObject@CBaseInput@@QEAAJPEAVIRegisterInputDispatcherObjects@@@Z
 *     ?SetDropTarget@CompositionInputObject@@QEAAJAEBUCOMPOSITION_INPUT_QUEUE@@@Z
 *     ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 *     ?Terminated@Win32JobObject@@YAXK@Z
 *     ?UserInitialize@@YAJXZ
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 *     ?UserSessionSwitchBlock_End@@YAXXZ
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     ?xxxUserProcessInitCallout@@YAJPEAU_W32PROCESS@@PEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@@Z
 *     _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 *     AcquireCriticalSectionAndCheckState
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     DeactivateKSTInputProcessingHelper
 *     DrvGetCurrentDpiInfo
 *     DrvGetDisplayConfigBufferSizesAndLeaveUserCrit
 *     DrvPrepareModeListCacheAndLeaveUserCrit
 *     DrvQueryDisplayConfigAndLeaveUserCrit
 *     DrvSetWddmDeviceMonitorPowerState
 *     HandleMITWakeSignal
 *     hdcOpenDCW
 *     InitSystemThread
 *     IVWorkerThread
 *     NtConfigureInputSpace
 *     NtGdiCreateOPMProtectedOutput
 *     NtGdiCreateOPMProtectedOutputs
 *     NtGdiGetCertificate
 *     NtGdiGetCertificateSize
 *     NtGdiGetSuggestedOPMProtectedOutputArraySize
 *     NtKSTInitialize
 *     NtMapVisualRelativePoints
 *     NtMITAccessibilityTimerNotification
 *     NtMITActivateInputProcessing
 *     NtMITConfigureVirtualTouchpad
 *     NtMITCoreMsgKOpenConnectionTo
 *     NtMITDeactivateInputProcessing
 *     NtMITDisableMouseIntercept
 *     NtMITEnableMouseIntercept
 *     NtMITGetCursorUpdateHandle
 *     NtMITInitMinuserThread
 *     NtMITMinuserWindowDestroyed
 *     NtMITPostMouseInputMessage
 *     NtMITPostThreadEventMessage
 *     NtMITPostWindowEventMessage
 *     NtMITSetInputCallbacks
 *     NtMITSetInputDelegationMode
 *     NtMITSetLastInputRecipient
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
 *     NtUserEnumDisplayDevices
 *     NtUserEnumDisplayMonitors
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserGetAsyncKeyState
 *     NtUserGetClipCursor
 *     NtUserGetDC
 *     NtUserGetDoubleClickTime
 *     NtUserGetDpiForMonitor
 *     NtUserGetExtendedPointerDeviceProperty
 *     NtUserGetInputContainerId
 *     NtUserGetInputLocaleInfo
 *     NtUserGetKeyboardInputThreadId
 *     NtUserGetKeyboardLayout
 *     NtUserGetKeyboardLayoutList
 *     NtUserGetKeyboardState
 *     NtUserGetKeyboardType
 *     NtUserGetKeyEventInfo
 *     NtUserGetKeyState
 *     NtUserGetMinuserIdForBaseWindow
 *     NtUserGetPointerCursorId
 *     NtUserGetPointerDeviceInputSpace
 *     NtUserGetPointerDeviceOrientation
 *     NtUserGetPointerFrameTimes
 *     NtUserGetPointerInfoList
 *     NtUserGetPointerInputTransform
 *     NtUserGetPointerProprietaryId
 *     NtUserGetPointerType
 *     NtUserGetProcessDpiAwarenessContext
 *     NtUserGetRawPointerDeviceData
 *     NtUserGetSystemDpiForProcess
 *     NtUserGetUniformSpaceMapping
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInjectDeviceInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserIsMouseInPointerEnabled
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserLockCursor
 *     NtUserMapVirtualKeyEx
 *     NtUserPostKeyboardInputMessage
 *     NtUserRegisterLogonProcess
 *     NtUserRegisterManipulationThread
 *     NtUserRegisterSessionPort
 *     NtUserRegisterTouchPadCapable
 *     NtUserReleaseDC
 *     NtUserRemoveInjectionDevice
 *     NtUserReportInertia
 *     NtUserSetAdditionalForegroundBoostProcesses
 *     NtUserSetDisplayConfig
 *     NtUserSetFeatureReportResponse
 *     NtUserSetInputServiceState
 *     NtUserSetKeyboardState
 *     NtUserSetManipulationInputTarget
 *     NtUserSetProcessDpiAwarenessContext
 *     NtUserSetProcessLaunchForegroundPolicy
 *     NtUserSetProcessMousewheelRoutingMode
 *     NtUserSetSysColors
 *     NtUserStopAndEndInertia
 *     NtUserSystemParametersInfo
 *     NtUserToUnicodeEx
 *     NtUserUnloadKeyboardLayout
 *     NtUserUnregisterSessionPort
 *     NtUserVkKeyScanEx
 *     ProcessFreezeChangeNotify
 *     ProcessKeyboardInputWorker
 *     ReferenceDwmApiPort
 *     ResetAccessibilityCountersOnMouseInput
 *     RIMOnAsyncWorkItemNotification
 *     UserDeleteW32Process
 *     UserDeleteW32Thread
 *     UserGetDesktopDC
 *     UserGetWindowThreadProcessId
 *     UserPowerInfoCallout
 *     UserProcessTimerDelayCallout
 *     UserProcessTimerStatisticsCallout
 *     UserReleaseDC
 *     UserSessionSwitchEnterCrit
 *     UserThreadCallout
 *     VideoPortCallout
 *     W32CalloutDispatchWorker
 *     W32pLkmdDataCollectionCallback
 *     Win32kBaseDriverEntry
 *     Win32UserInitialize
 *     xxxCreateThreadInfo
 *     xxxSendWinlogonPowerMessage
 *     xxxUserSetDisplayConfig
 *     xxxVideoPortCalloutThread
 * Callees:
 *     _guard_dispatch_icall
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 */

void __fastcall UserSessionSwitchLeaveCritWithNonPaged(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdi
  _DWORD *CurrentThreadWin32Thread; // rbx
  void (*v10)(void); // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned int v14; // ecx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = UserSessionState;
  v7 = *(unsigned int *)(UserSessionState + 70248);
  if ( (_DWORD)v7 )
  {
    KeReleaseSemaphore(*(PRKSEMAPHORE *)(UserSessionState + 70240), 0, v7, 0);
    *(_DWORD *)(v6 + 70248) = 0;
  }
  v8 = W32GetUserSessionState(v5, v4, v7);
  CurrentThreadWin32Thread = (_DWORD *)PsGetCurrentThreadWin32Thread();
  if ( (CurrentThreadWin32Thread[6] & 0xC) == 8 )
  {
    v10 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3512LL);
    if ( v10 )
    {
      v10();
    }
    *(_DWORD *)(v8 + 20956) = 0;
    *(_QWORD *)(v8 + 20936) = 0LL;
    DestroyExclusiveUserCritDeferredUnlockList(v8 + 20856, v11, v12);
    *(_QWORD *)(v8 + 16) = 0LL;
  }
  if ( *(_QWORD *)CurrentThreadWin32Thread && (CurrentThreadWin32Thread[6] & 2) == 0 )
  {
    *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1764LL) = 0;
  }
  v13 = PsGetCurrentThreadWin32Thread();
  if ( v13 )
  {
    v14 = *(_DWORD *)(v13 + 28);
    if ( v14 )
    {
      KeBugCheckEx(0x160u, v14, 0LL, 0LL, 0LL);
    }
  }
  EtwTraceReleaseUserCrit();
  CurrentThreadWin32Thread[6] &= 0xFFFFFFF1;
  if ( (CurrentThreadWin32Thread[6] & 0x10) != 0 )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)CurrentThreadWin32Thread);
  }
  ExReleaseFastResource(*(_QWORD *)v8, (__int64)(CurrentThreadWin32Thread + 8));
  KeLeaveCriticalRegion();
}
