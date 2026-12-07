/*
 * XREFs of RtlWriteULongToUser
 * Callers:
 *     ??$WriteMember@KUtagNAMELIST@@U1@@?$UserModePointer@UtagNAMELIST@@@@QEAAXPEQtagNAMELIST@@KAEBK@Z
 *     ?GetRawInputBuffer_NoUserCrit@@YAIPEAUtagTHREADINFO@@PEAUtagRAWINPUT@@PEAII@Z
 *     ?GRID_CopyHidData@@YAIQEAUtagHIDDATA@@IREAXPEAI@Z
 *     ?UserGetDwmCursorShape@CursorApiRouter@@QEAAKKREAXKV?$UserModePointer@K@@@Z
 *     _BuildNameList
 *     _BuildPropList
 *     _GetProcessDefaultLayout
 *     _GetRegisteredRawInputDevices
 *     EditionGetUserObjectInformationEntryPoint
 *     NtUserBuildHimcList
 *     NtUserBuildHwndList
 *     NtUserBuildNameList
 *     NtUserCheckProcessForClipboardAccess
 *     NtUserCompositionInputSinkViewInstanceIdFromPoint
 *     NtUserCreateLocalMemHandle
 *     NtUserDdeInitialize
 *     NtUserfnOPTOUTLPDWORDOPTOUTLPDWORD
 *     NtUserfnOUTDWORDINDWORD
 *     NtUserGetAutoRotationState
 *     NtUserGetClassInfoEx
 *     NtUserGetCursorFrameInfo
 *     NtUserGetDisplayAutoRotationPreferences
 *     NtUserGetDisplayAutoRotationPreferencesByProcessId
 *     NtUserGetDwmCursorShape
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 *     NtUserGetIconInfo
 *     NtUserGetIconSize
 *     NtUserGetImeHotKey
 *     NtUserGetInteractiveCtrlSupportedWaveforms
 *     NtUserGetLayeredWindowAttributes
 *     NtUserGetPointerDeviceCursors
 *     NtUserGetPointerDeviceProperties
 *     NtUserGetPointerDevices
 *     NtUserGetRawInputDeviceInfo
 *     NtUserGetRawInputDeviceList
 *     NtUserGetUpdatedClipboardFormats
 *     NtUserGetWindowBand
 *     NtUserGetWindowDisplayAffinity
 *     NtUserGetWindowFeedbackSetting
 *     NtUserHwndQueryRedirectionInfo
 *     NtUserInteractiveControlQueryUsage
 *     NtUserIsInterceptWindow
 *     NtUserIsTouchWindow
 *     NtUserMagGetContextInformation
 *     NtUserOpenClipboard
 *     NtUserShutdownBlockReasonQuery
 *     NtUserUpdateInstance
 *     RtlWriteULongToUser$thunk$10400971452996433967
 * Callees:
 *     ProbeForRead_0
 */

void __fastcall RtlWriteULongToUser(_DWORD *a1, int a2)
{
  ProbeForRead_0(a1, 4uLL, 1u);
  *a1 = a2;
}
