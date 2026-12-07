/*
 * XREFs of IsInputThread
 * Callers:
 *     ?_EnforceMouseProducerForegroundAccess@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@W4ForegroundAccessFailureAction@1@@Z
 *     ?AddInputToList@BufferedMouseInputList@CMouseProcessor@@QEAA_NAEBVCMouseEvent@2@AEAVCInputDest@@AEBUInputDeliveryContext@2@PEA_K@Z
 *     ?CallUserModeLockFree@InputExtensibilityCallout@@QEAAXPEAU_CLIENT_DEVICE_NOTIFICATION@@@Z
 *     ?ComputeUIPIForMouseEvent@CMouseProcessor@@AEAAXPEAURawMouseEvent@1@@Z
 *     ?ConfigureVirtualTouchpad@VirtualTouchpadProcessor@@QEAAJPEAUVPTP_ID@@AEBUtagVIRTUAL_PTP_CONFIG@@@Z
 *     ?CreateIocpHandleForUserMode@IOCPDispatcher@@QEAAPEAXXZ
 *     ?Disable@MouseInterceptState@CMouseProcessor@@QEAA_NW4DisableReason@12@@Z
 *     ?Enable@MouseInterceptState@CMouseProcessor@@QEAA_NW4_MOUSE_PREINTERCEPT_BEHAVIOR@@@Z
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?GetCursorUpdateHandle@CMouseSensor@@QEBAPEAXXZ
 *     ?HandleInputThreadStateChange@CBaseInput@@QEAAXW4InputThreadState@@@Z
 *     ?HandleMITTermination@CMouseProcessor@@AEAAXXZ
 *     ?MasterInputThreadDeactivated@CMouseProcessor@@UEAAXXZ
 *     ?OnInputThreadStateChanged@InputExtensibilityCallout@@QEBAXW4InputThreadState@@@Z
 *     ?PostInitialize@CHidInput@@EEAAJXZ
 *     ?PreUninitialize@CHidInput@@EEAAXXZ
 *     ?ProcessInput@VirtualTouchpadProcessor@@QEAAXPEBUCPointerInputFrame@@@Z
 *     ?ResolveIdToMessage@BufferedMouseInputList@CMouseProcessor@@QEAAPEAUMouseInputMessage@2@_K@Z
 *     ?UnreferenceFrameAndMessageData@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     GetCursorUpdateHandle
 *     InvokeMouseCursorPositionCallout
 *     NtMITAccessibilityTimerNotification
 *     NtMITActivateInputProcessing
 *     NtMITConfigureVirtualTouchpad
 *     NtMITDeactivateInputProcessing
 *     NtMITDisableMouseIntercept
 *     NtMITEnableMouseIntercept
 *     NtMITGetCursorUpdateHandle
 *     NtMITPostMouseInputMessage
 *     NtMITPostThreadEventMessage
 *     NtMITPostWindowEventMessage
 *     NtMITSetInputCallbacks
 *     NtMITSetInputDelegationMode
 *     NtMITSetInputObservationState
 *     NtMITSetKeyboardInputRoutingPolicy
 *     NtMITSetKeyboardOverriderState
 *     NtMITSetLastInputRecipient
 *     NtMITSynthesizeKeyboardInput
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtMITUpdateInputGlobals
 *     NtRIMSetDeadzoneRotation
 *     PostMouseInputMessage
 *     SetKeyboardInputRoutingPolicy
 *     SetUMInputObservationState
 *     UserDeactivateMITInputProcessing
 *     xxxDestroyThreadInfo
 * Callees:
 *     <none>
 */

char __fastcall IsInputThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int CurrentThreadId; // eax
  unsigned __int64 *v5; // rcx

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 19944);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v3 + 8), 0);
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  v5 = (unsigned __int64 *)(v3 + 8);
  LOBYTE(v3) = CurrentThreadId == *(_DWORD *)(v3 + 40);
  ExReleasePushLockSharedEx(v5, 0);
  KeLeaveCriticalRegion();
  return v3;
}
