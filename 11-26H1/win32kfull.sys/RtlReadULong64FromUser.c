/*
 * XREFs of RtlReadULong64FromUser
 * Callers:
 *     ??$DuplicateUnicodeStringFromUser@$00@@YAJV?$UserModePointer@UUSERMODE_UNICODE_STRING@@@@KPEAU_UNICODE_STRING@@@Z
 *     ?CaptureAtomName@@YAHPEAU_UNICODE_STRING@@PEAG_K@Z
 *     ?ProbeAndDeepCaptureWinStaDesktopObjectAttributes@@YAJHPEAU_OBJECT_ATTRIBUTES@@AEAY0BAA@GAEAU1@AEAU_SECURITY_QUALITY_OF_SERVICE@@AEAPEAXAEAU_UNICODE_STRING@@AEAPEAG@Z
 *     ?TryGlyphSetHasSameContent@QueryFontTreeRequest@@CA_NPEAX0I@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 *     _RegisterUserApiHook
 *     _SetWatermarkStrings
 *     EditionCreateWindowStationEntryPoint
 *     NtUserCalculatePopupWindowPosition
 *     NtUserCompositionInputSinkLuidFromPoint
 *     NtUserCompositionInputSinkViewInstanceIdFromPoint
 *     NtUserDrawCaptionTemp
 *     NtUserEnableIAMAccess
 *     NtUserFindExistingCursorIcon
 *     NtUserFindWindowEx
 *     NtUserGetAtomName
 *     NtUserGetClassName
 *     NtUserGetIconInfo
 *     NtUserGetImeHotKey
 *     NtUserGetKeyboardLayoutName
 *     NtUserGetWOWClass
 *     NtUserLogicalToPerMonitorDPIPhysicalPoint
 *     NtUserLogicalToPhysicalDpiPointForWindow
 *     NtUserLogicalToPhysicalPoint
 *     NtUserMNDragOver
 *     NtUserPerMonitorDPIPhysicalToLogicalPoint
 *     NtUserPhysicalToLogicalDpiPointForWindow
 *     NtUserPhysicalToLogicalPoint
 *     NtUserRegisterClassExWOW
 *     NtUserRegisterWindowMessage
 *     NtUserResolveDesktopForWOW
 *     NtUserSetClassLongPtr
 *     NtUserSetCursorIconDataEx
 *     NtUserSetInternalWindowPos
 *     NtUserSetWindowsHookEx
 *     NtUserSetWindowStationUser
 *     NtUserSetWinEventHook
 *     NtUserThunkedMenuItemInfo
 *     NtUserTransformPoint
 *     NtUserUnregisterClass
 *     NtUserUpdateLayeredWindow
 *     NtUserUpdateWindowTrackingInfo
 *     RtlReadULong64FromUser$thunk$2147908448085668007
 *     SetAppCompatFlags
 * Callees:
 *     ProbeForRead_0
 */

__int64 __fastcall RtlReadULong64FromUser(volatile void *a1)
{
  ProbeForRead_0(a1, 8uLL, 1u);
  return *(_QWORD *)a1;
}
