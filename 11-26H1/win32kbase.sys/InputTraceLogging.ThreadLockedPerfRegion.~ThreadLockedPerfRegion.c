/*
 * XREFs of ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?HandleThreadDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnDirectStartDeviceClassNotification@CBaseInput@@AEAAJXZ
 *     ?OnDirectStartStopReadNotification@CHidInput@@EEAAJXZ
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 *     ?OnMouseCursorUpdateNotification@CMouseSensor@@EEAAJXZ
 *     ?OnPnpNotification@CBaseInput@@AEAAJXZ
 *     ?OnPTPDeferredMouseInputTimer@CHidInput@@EEAAJXZ
 *     ?OnPTPInertiaHandleEvent@CHidInput@@EEAAJXZ
 *     ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPMarshalNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnRawMouseThrottlingTimer@CMouseSensor@@EEAAJXZ
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 *     ?OnRemoteCloseNotification@CBaseInput@@AEAAJXZ
 *     ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
 *     ?OnTimerNotification@CBaseInput@@AEAAJXZ
 *     ?OnTouchSynthesizeNotification@CHidInput@@EEAAJXZ
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 *     ?ProcessTouchpadInput@CTouchProcessor@@QEAAXPEAUCPointerInputFrame@@HH@Z
 *     ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 *     ?UserModeCallout@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     HandleMITWakeSignal
 *     InvokeMouseCursorPositionCallout
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtUserDownlevelTouchpad
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 */

void __fastcall InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(void ***this, __int64 a2)
{
  void **v2; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx

  v2 = *this;
  if ( *this )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this, a2);
    if ( CurrentThreadWin32Thread )
    {
      v7 = *CurrentThreadWin32Thread;
    }
    else
    {
      v7 = 0LL;
    }
    *(_QWORD *)(v7 + 376) = v2[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(this, v5, v6);
  }
}
