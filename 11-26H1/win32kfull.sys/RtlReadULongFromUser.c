/*
 * XREFs of RtlReadULongFromUser
 * Callers:
 *     ??$DuplicateUnicodeStringFromUser@$00@@YAJV?$UserModePointer@UUSERMODE_UNICODE_STRING@@@@KPEAU_UNICODE_STRING@@@Z
 *     ?CaptureAtomName@@YAHPEAU_UNICODE_STRING@@PEAG_K@Z
 *     ?crSpGetShapePixel@@YAKPEAU_SURFOBJ@@HHH@Z
 *     ?GRID_CopyHidData@@YAIQEAUtagHIDDATA@@IREAXPEAI@Z
 *     ?ProbeAndCaptureSoftKbdData@@YAPEAUtagSOFTKBDDATA@@PEAU1@@Z
 *     ?ProbeAndDeepCaptureWinStaDesktopObjectAttributes@@YAJHPEAU_OBJECT_ATTRIBUTES@@AEAY0BAA@GAEAU1@AEAU_SECURITY_QUALITY_OF_SERVICE@@AEAPEAXAEAU_UNICODE_STRING@@AEAPEAG@Z
 *     ?ProbeAndReadFD_GLYPHSET@@YAPEAU_FD_GLYPHSET@@PEBU1@HK_K@Z
 *     ?ProbeAndReadIFIMETRICS@@YAPEAU_IFIMETRICS@@PEAU1@H_K@Z
 *     ?xxxSendMessageToUI@@YA_JPEAUtagTHREADINFO@@REAUtagIMEUI@@I_K_J@Z
 *     ?xxxSetWindowWord@@YAGPEAUtagWND@@HG@Z
 *     _BuildNameList
 *     _GetRegisteredRawInputDevices
 *     _RegisterUserApiHook
 *     _SetWatermarkStrings
 *     EditionCreateWindowStationEntryPoint
 *     EditionGetUserObjectInformationEntryPoint
 *     NtUserDrawCaptionTemp
 *     NtUserFindExistingCursorIcon
 *     NtUserFindWindowEx
 *     NtUserfnINDEVICECHANGE
 *     NtUserGetAtomName
 *     NtUserGetAutoRotationState
 *     NtUserGetClassInfoEx
 *     NtUserGetClassName
 *     NtUserGetCursorFrameInfo
 *     NtUserGetDisplayAutoRotationPreferences
 *     NtUserGetGestureConfig
 *     NtUserGetGestureInfo
 *     NtUserGetIconInfo
 *     NtUserGetImeHotKey
 *     NtUserGetInteractiveCtrlSupportedWaveforms
 *     NtUserGetKeyboardLayoutName
 *     NtUserGetPointerDeviceCursors
 *     NtUserGetPointerDeviceProperties
 *     NtUserGetPointerDevices
 *     NtUserGetRawInputBuffer
 *     NtUserGetRawInputDeviceInfo
 *     NtUserGetRawInputDeviceList
 *     NtUserGetUpdatedClipboardFormats
 *     NtUserGetWindowFeedbackSetting
 *     NtUserGetWOWClass
 *     NtUserHwndQueryRedirectionInfo
 *     NtUserMagGetContextInformation
 *     NtUserMagSetContextInformation
 *     NtUserRegisterClassExWOW
 *     NtUserRegisterWindowMessage
 *     NtUserResolveDesktopForWOW
 *     NtUserSetClassLongPtr
 *     NtUserSetCursorIconDataEx
 *     NtUserSetWindowsHookEx
 *     NtUserSetWinEventHook
 *     NtUserShutdownBlockReasonQuery
 *     NtUserThunkedMenuItemInfo
 *     NtUserUnregisterClass
 *     RtlReadULongFromUser$thunk$16789519765233612629
 *     SbGetProcessSwitchContext
 *     SetAppCompatFlags
 *     SfnOPTOUTLPDWORDOPTOUTLPDWORD
 *     SfnOUTDWORDINDWORD
 *     ValidateDelegatePointerList
 * Callees:
 *     ProbeForRead_0
 */

__int64 __fastcall RtlReadULongFromUser(unsigned int *a1)
{
  ProbeForRead_0(a1, 4uLL, 1u);
  return *a1;
}
