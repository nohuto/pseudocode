/*
 * XREFs of ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 * Callers:
 *     ?Dispatch@IOCPDispatcher@@QEAAXW4WaitCompletionPacketPurpose@@K@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?HandleSensorDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 *     ?HandleThreadDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 *     ?OnAsyncWorkItemNotification@CBaseInput@@AEAAJXZ
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnDirectStartDeviceClassNotification@CBaseInput@@AEAAJXZ
 *     ?OnDirectStartStopReadNotification@CHidInput@@EEAAJXZ
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 *     ?OnFlushDelayZonePalmRejectInputTimerNotification@CHidInput@@EEAAJXZ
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
 *     NtMITDispatchCompletion
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtUserDownlevelTouchpad
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     rimDoProcessAnyPointerDeviceInput
 *     rimInputApc
 *     UserKSTWait
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?Win32AllocateFromPagedLookasideListImpl@@YAPEAXPEAX@Z
 */

void ***__fastcall InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
        void ***this,
        const char *a2,
        const struct InputTraceLogging::ThreadLockedPerfRegion *a3)
{
  __int64 v3; // rdi
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int64 *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rsi
  __int64 *v18; // rax
  const GUID *v20; // r8
  const GUID *v21; // r9
  void *v22; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  *this = 0LL;
  if ( (unsigned int)dword_1402ABEE8 > 6 && (qword_1402ABEF8 & 1) != 0 && (qword_1402ABF00 & 1) == qword_1402ABF00 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(this, a2);
    if ( CurrentThreadWin32Thread )
    {
      if ( *CurrentThreadWin32Thread )
      {
        UserSessionState = W32GetUserSessionState(v9, v8, v10);
        v14 = Win32AllocateFromPagedLookasideListImpl(*(char **)(UserSessionState + 20512), v12, v13);
        *this = (void **)v14;
        if ( v14 )
        {
          *v14 = (unsigned __int64)a2;
          (*this)[5] = 0LL;
          if ( a3 && *(_QWORD *)a3 )
          {
            *(_OWORD *)(*this + 3) = *(_OWORD *)(*(_QWORD *)a3 + 8LL);
            (*this)[5] = *this + 3;
          }
          EtwActivityIdControl(3u, (LPGUID)(*this + 1));
          if ( (unsigned int)dword_1402ABEE8 > 6
            && (qword_1402ABEF8 & 1) != 0
            && (qword_1402ABF00 & 1) == qword_1402ABF00 )
          {
            v20 = (const GUID *)(*this + 1);
            v21 = (const GUID *)(*this)[5];
            v22 = **this;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              (__int64)&dword_1402ABEE8,
              byte_1402851B6,
              v20,
              v21,
              &v22);
          }
          v17 = *this + 6;
          v18 = (__int64 *)PsGetCurrentThreadWin32Thread(v16, v15);
          if ( v18 )
          {
            v3 = *v18;
          }
          *v17 = *(_QWORD *)(v3 + 376);
          *(_QWORD *)(v3 + 376) = v17;
          v17[2] = _lambda_d164783eb83be554e1610dcbf87b8416_::_lambda_invoker_cdecl_;
          v17[1] = this;
        }
      }
    }
  }
  return this;
}
