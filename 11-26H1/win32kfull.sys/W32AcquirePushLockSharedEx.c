/*
 * XREFs of ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 * Callers:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GrepAcquirePushLockCommon@$0BA@$0A@P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??0?$PushLockSharedObj@$0A@$0A@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GetTransformList@InputTransform@@YAHPEAUtagWND@@IPEA_KPECUtagINPUT_TRANSFORM@@D@Z
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 *     ?RequestLLP@CForegroundLaunch@@QEAAXW4LLP_REQUEST_REASON_INTERNAL@@@Z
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

void __fastcall W32AcquirePushLockSharedEx(PULONG_PTR PushLock, ULONG Flags)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(PushLock, Flags);
}
