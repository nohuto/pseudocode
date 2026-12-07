/*
 * XREFs of SetLastNtError
 * Callers:
 *     ?GetPointerDataTimes@CTouchProcessor@@QEAAH_KIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?GetPointerHistoryFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KIIPEAE1@Z
 *     ?ReserveUserSessionViewsWorker@@YAJPEAPEAX0@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     _GetKeyNameText
 *     _lambda_adb6f1ef63095c26e0205bcc52cc305e_::operator()
 *     _SetKeyboardState
 *     ApplySecurityAttributesToWinsta
 *     InitClientInfo
 *     NtConfigureInputSpace
 *     NtInputSpaceRegionFromPoint
 *     NtMapVisualRelativePoints
 *     NtMITConfigureVirtualTouchpad
 *     NtMITCoreMsgKOpenConnectionTo
 *     NtMITInitMinuserThread
 *     NtMITPostMouseInputMessage
 *     NtMITPostThreadEventMessage
 *     NtMITPostWindowEventMessage
 *     NtMITSynthesizeKeyboardInput
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtSetPointerDeviceInputSpace
 *     NtSetShellCursorState
 *     NtUserAddVisualIdentifier
 *     NtUserClipCursor
 *     NtUserCreateActivationObject
 *     NtUserCreatePalmRejectionDelayZone
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserDownlevelTouchpad
 *     NtUserEnumDisplayMonitors
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserGetAsyncKeyState
 *     NtUserGetClipCursor
 *     NtUserGetDisplayConfigBufferSizes
 *     NtUserGetDpiForMonitor
 *     NtUserGetExtendedPointerDeviceProperty
 *     NtUserGetInputContainerId
 *     NtUserGetInputLocaleInfo
 *     NtUserGetKeyboardLayoutList
 *     NtUserGetKeyboardState
 *     NtUserGetKeyEventInfo
 *     NtUserGetKeyState
 *     NtUserGetPointerCursorId
 *     NtUserGetPointerDeviceInputSpace
 *     NtUserGetPointerDeviceOrientation
 *     NtUserGetPointerFrameTimes
 *     NtUserGetPointerInfoList
 *     NtUserGetPointerInputTransform
 *     NtUserGetPointerProprietaryId
 *     NtUserGetPointerType
 *     NtUserGetRawPointerDeviceData
 *     NtUserGetUniformSpaceMapping
 *     NtUserGetWindowThreadProcessId
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInjectDeviceInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserLockCursor
 *     NtUserMapPointsByVisualIdentifier
 *     NtUserPostKeyboardInputMessage
 *     NtUserQueryDisplayConfig
 *     NtUserRemoveVisualIdentifier
 *     NtUserReportInertia
 *     NtUserSetAdditionalForegroundBoostProcesses
 *     NtUserSetDisplayConfig
 *     NtUserSetFeatureReportResponse
 *     NtUserSetKeyboardState
 *     NtUserSetManipulationInputTarget
 *     NtUserSetSysColors
 *     NtUserSystemParametersInfo
 *     NtUserToUnicodeEx
 *     RIMExtractPointerPropertyValues
 *     UserAddAtomEx
 *     UserAddAtomToAtomTable
 *     UserAddAtomToAtomTableEx
 *     UserDeleteAtom
 *     UserDeleteAtomFromAtomTable
 *     UserFindAtom
 *     UserFindAtomFromAtomTable
 *     UserGetAtomName
 *     UserGetAtomNameFromAtomTable
 *     ValidateHdesk
 *     ValidateHwinsta
 *     W32GetCurrentThreadDpiHostingBehavior
 * Callees:
 *     UserSetLastError
 */

_NT_TIB *__fastcall SetLastNtError(NTSTATUS a1)
{
  ULONG v1; // eax

  v1 = RtlNtStatusToDosError(a1);
  return UserSetLastError(v1);
}
