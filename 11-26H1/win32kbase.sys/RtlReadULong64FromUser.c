/*
 * XREFs of RtlReadULong64FromUser
 * Callers:
 *     ??$DuplicateUnicodeStringFromUser@$0A@@@YAJV?$UserModePointer@UUSERMODE_UNICODE_STRING@@@@KPEAU_UNICODE_STRING@@@Z
 *     ?DrvProbeAndCaptureString@@YAJPEAU_UNICODE_STRING@@PEAUAUTO_FREE_STRING@@@Z
 *     ?GetSpriteFillColorOverrideForCurrentProcess@@YAKXZ
 *     EtwTraceInputProcessDelay
 *     EtwTraceMessageCheckDelay
 *     NtMITPostMouseInputMessage
 *     NtMITPostThreadEventMessage
 *     NtMITPostWindowEventMessage
 *     NtRIMQueryDevicePath
 *     NtSetPointerDeviceInputSpace
 *     NtUserAddVisualIdentifier
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserMapPointsByVisualIdentifier
 *     NtUserRemoveVisualIdentifier
 *     RIMAddInjectionDeviceOfType
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMHandleAnySignalledReadsOnDestroyed
 *     RIMRegisterForInputWithCallbacks
 *     RtlReadULong64FromUser$thunk$2147908448085668007
 * Callees:
 *     ProbeForRead_0
 */

__int64 __fastcall RtlReadULong64FromUser(volatile void *a1)
{
  ProbeForRead_0(a1, 8uLL, 1u);
  return *(_QWORD *)a1;
}
