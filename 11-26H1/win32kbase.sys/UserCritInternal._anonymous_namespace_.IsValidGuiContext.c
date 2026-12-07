/*
 * XREFs of UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 * Callers:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 *     ?AddProcess@Win32JobObject@@YAXPEAU_EPROCESS@@@Z
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 *     ?DxgkEngEnterUserCrit@@YAXH@Z
 *     ?DxgkEngSetDisplayModeCallback@@YAJU_LUID@@I@Z
 *     ?EtwCaptureStateCallback@@YAXXZ
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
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
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 *     DrvSetWddmDeviceMonitorPowerState
 *     EnterCrit
 *     HandleMITWakeSignal
 *     hdcOpenDCW
 *     InitSystemThread
 *     NtMITCoreMsgKOpenConnectionTo
 *     NtRIMOnPnpNotification
 *     NtUserGetKeyState
 *     NtUserSetInputServiceState
 *     ProcessFreezeChangeNotify
 *     ProcessKeyboardInputWorker
 *     RIMOnAsyncWorkItemNotification
 *     UserEnterUserCritSec
 *     UserPowerInfoCallout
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

char __fastcall UserCritInternal::_anonymous_namespace_::IsValidGuiContext(__int64 a1)
{
  __int64 CurrentProcessWin32Process; // rax
  char v2; // cl
  char result; // al

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 0x1000000) == 0 )
  {
    return 0;
  }
  if ( *(char *)(a1 + 1360) < 0 )
  {
    return 0;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  if ( !CurrentProcessWin32Process )
  {
    return 0;
  }
  if ( !*(_QWORD *)CurrentProcessWin32Process )
  {
    return 0;
  }
  v2 = *(_BYTE *)(CurrentProcessWin32Process + 1192);
  result = 1;
  if ( v2 != 1 )
  {
    return 0;
  }
  return result;
}
