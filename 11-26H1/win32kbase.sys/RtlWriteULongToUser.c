/*
 * XREFs of RtlWriteULongToUser
 * Callers:
 *     ?DrvGetPreferredMode@@YAJPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@@Z
 *     DrvEnumDisplaySettings
 *     DrvGetSuggestedPhysicalMonitorArraySize
 *     EngSetLastError
 *     GdiProcessCallout
 *     NtDCompositionCommitChannel
 *     NtDCompositionGetBatchId
 *     NtRIMAreSiblingDevices
 *     NtRIMDeviceIoControl
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserGetDisplayConfigBufferSizes
 *     NtUserGetDpiForMonitor
 *     NtUserGetInputContainerId
 *     NtUserGetPointerCursorId
 *     NtUserGetPointerInfoList
 *     NtUserGetPointerType
 *     NtUserGetWindowThreadProcessId
 *     NtUserQueryDisplayConfig
 *     NtUserSystemParametersInfo
 *     RIMGetDevicePreparsedDataLockfree
 *     RIMGetDevicePropertiesLockfree
 *     rimProcessInput
 *     RtlWriteULongToUser$thunk$10400971452996433967
 * Callees:
 *     ProbeForRead_0
 */

void __fastcall RtlWriteULongToUser(_DWORD *a1, int a2)
{
  ProbeForRead_0(a1, 4uLL, 1u);
  *a1 = a2;
}
