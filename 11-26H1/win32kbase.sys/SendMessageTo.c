/*
 * XREFs of SendMessageTo
 * Callers:
 *     ??1VPTPContact@@QEAA@XZ
 *     ?Broadcast@InputConfig@@SAXXZ
 *     ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KI@Z
 *     ?FindTouchpadAndContact@VirtualTouchpadProcessor@@AEAA_NQEAUtagHID_POINTER_DEVICE_INFO@@PEBUCPointerInfoNode@@PEAPEAVVPTPTouchpad@@PEAPEAVVPTPContact@@@Z
 *     ?ForwardInputToISM@CKeyboardProcessor@@SAX_NGGGPEAXK0_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 *     ?ForwardInputToISMTimers@CAccessibilityTimer@@CAXW4_ACCESSIBILITY_TIMERS@@KHH@Z
 *     ?ForwardInputToKeyboardOverrider@CKeyboardProcessor@@SAX_NGGGPEAXKGPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 *     ?ForwardPnpNotificationToISM@CBaseInput@@CAXW4_KnownRIMDeviceKind@@PEBUDEVICEINFO@@QEAXK@Z
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 *     ?InjectTouchpadAction@CPTPProcessor@@SAJPEAURawInputManagerDeviceObject@@W4tagTOUCHPAD_ACTION@@@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?rimInvalidateInputs@@YAXPEAURIMDEV@@@Z
 *     ?SendInputStreamEndedMessage@CMouseProcessor@@AEBAXAEBVCMouseEvent@1@@Z
 *     ?SendShellAction@CPTPProcessor@@AEAAXW4Action@Shell@Payload@PTPEngineOutput@@@Z
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 *     ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAI@Z
 *     _lambda_c92a1355a24c64b2e5b1950f66ad99d0_::_lambda_invoker_cdecl_
 *     ApiSetEditionHandleAndPostKeyEvent
 *     InputHapticsTrigger
 *     SendAppClipChanged
 *     SendCrosshairEnabledStatusChanged
 *     SendCrosshairPropertiesChanged
 *     SendOrientationChanged
 *     SendPositionChanged
 *     SendShape
 *     SendShellClipChanged
 *     SendSuppressionStateChanged
 *     SendVisibilityChanged
 *     SynchronizeContext
 *     UpdateDelegationTargetForMouseInput
 * Callees:
 *     ?_CanSendMessageToDestinationInternal@InputExtensibilityCallout@@AEBA_NW4_MIT_ENDPOINT@@@Z
 *     ?SendCoreMessagingK@Win32k@InputTraceLogging@@SAXW4_MIT_ENDPOINT@@@Z
 *     CoreMsgSend
 */

__int64 __fastcall SendMessageTo(__int64 a1, const void *a2, __int64 a3)
{
  unsigned int v3; // r14d
  __int64 v4; // rsi
  void *v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // r8
  char v9; // dl

  v3 = a3;
  v4 = (int)a1;
  v6 = 0LL;
  v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 17416);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v7 + 8), 0);
  if ( InputExtensibilityCallout::_CanSendMessageToDestinationInternal(v7, (unsigned int)v4, v8) )
  {
    InputTraceLogging::Win32k::SendCoreMessagingK(v4);
    v6 = *(void **)(v7 + 40 * v4 + 24);
  }
  ExReleasePushLockSharedEx((PULONG_PTR)(v7 + 8), 0);
  KeLeaveCriticalRegion();
  if ( v6 )
  {
    return CoreMsgSend(v6, v9, a2, v3);
  }
  else
  {
    return 2147946717LL;
  }
}
