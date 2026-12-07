/*
 * XREFs of RtlReadULongFromUser
 * Callers:
 *     ??$DuplicateUnicodeStringFromUser@$0A@@@YAJV?$UserModePointer@UUSERMODE_UNICODE_STRING@@@@KPEAU_UNICODE_STRING@@@Z
 *     ?DrvProbeAndCaptureString@@YAJPEAU_UNICODE_STRING@@PEAUAUTO_FREE_STRING@@@Z
 *     ?GetPointerHistoryFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KIIPEAE1@Z
 *     ?GetSpriteFillColorOverrideForCurrentProcess@@YAKXZ
 *     DrvEnumDisplayDevices
 *     DrvEnumDisplaySettings
 *     EtwTraceInputProcessDelay
 *     EtwTraceMessageCheckDelay
 *     NtRIMQueryDevicePath
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserGetInputLocaleInfo
 *     NtUserGetPointerInfoList
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserQueryDisplayConfig
 *     NtUserSystemParametersInfo
 *     RIMAddInjectionDeviceOfType
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMRegisterForInputWithCallbacks
 *     RtlReadULongFromUser$thunk$16789519765233612629
 *     WmsgpConnect
 * Callees:
 *     ProbeForRead_0
 */

__int64 __fastcall RtlReadULongFromUser(unsigned int *a1)
{
  ProbeForRead_0(a1, 4uLL, 1u);
  return *a1;
}
