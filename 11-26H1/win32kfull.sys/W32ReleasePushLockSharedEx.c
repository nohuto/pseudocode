/*
 * XREFs of ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 * Callers:
 *     ??$GrepReleasePushLockCommon@$0A@$0A@P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GrepReleasePushLockCommon@$0BA@$0A@P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GetTransformList@InputTransform@@YAHPEAUtagWND@@IPEA_KPECUtagINPUT_TRANSFORM@@D@Z
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 *     ?RequestLLP@CForegroundLaunch@@QEAAXW4LLP_REQUEST_REASON_INTERNAL@@@Z
 *     ?SignalRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SA_NXZ
 *     ?VolumeUpDownComboSupported@@YA_NXZ
 *     _GetTouchValidationStatus
 *     CheckPointerDeviceConfiguration
 *     InkProcessorIsInkDevice
 *     NtUserGetPointerDevices
 *     NtUserGetRawInputDeviceList
 *     UserGetHipDeviceInfo
 * Callees:
 *     <none>
 */

void __fastcall W32ReleasePushLockSharedEx(struct W32_PUSH_LOCK *a1, ULONG a2)
{
  ExReleasePushLockSharedEx((PULONG_PTR)a1, a2);
  KeLeaveCriticalRegion();
}
