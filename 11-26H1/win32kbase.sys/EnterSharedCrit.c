/*
 * XREFs of EnterSharedCrit
 * Callers:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?DxgkEngAcquireWin32kLocks@@YAXXZ
 *     ?DxgkEngEnterUserCrit@@YAXH@Z
 *     ?DxgkEngQueryRemoteVidPnSourceFromGdiDisplayName@@YAJPEAU_D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME@@@Z
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 *     ?Initialize@CInputQueue@@IEAAJPEAUHWND__@@UtagMsgRoutingInfo@@@Z
 *     ?ivHandleMouseInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivOnChildPartitionConnected@@YAXPEBXUCONTAINER_ID@@@Z
 *     ?NtUserEnumDisplaySettingsShared@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     DrvGetCurrentDpiInfo
 *     hdcOpenDCW
 *     NtMITGetCursorUpdateHandle
 *     NtMITSetLastInputRecipient
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserEnumDisplayDevices
 *     NtUserEnumDisplaySettings
 *     NtUserGetDC
 *     NtUserGetDisplayConfigBufferSizes
 *     NtUserGetDoubleClickTime
 *     NtUserGetKeyboardInputThreadId
 *     NtUserGetKeyboardLayout
 *     NtUserGetKeyboardType
 *     NtUserGetMinuserIdForBaseWindow
 *     NtUserGetProcessDpiAwarenessContext
 *     NtUserGetSystemDpiForProcess
 *     NtUserIsMouseInPointerEnabled
 *     NtUserMapVirtualKeyEx
 *     NtUserQueryDisplayConfig
 *     NtUserReleaseDC
 *     NtUserSetProcessLaunchForegroundPolicy
 *     NtUserVkKeyScanEx
 *     ReferenceDwmApiPort
 *     UserEnterUserCritSecShared
 *     UserGetWindowThreadProcessId
 *     UserReleaseDC
 *     W32CalloutDispatchWorker
 *     W32pLkmdDataCollectionCallback
 * Callees:
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 */

__int64 __fastcall EnterSharedCrit(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  int v4; // edi
  _QWORD *UserSessionState; // rax

  v3 = a2;
  v4 = a1;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2, a3);
  return UserCritInternal::_anonymous_namespace_::EnterCritInternal(
           UserSessionState,
           v4,
           v3,
           (void (__fastcall *)(_QWORD, __int64))lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_);
}
