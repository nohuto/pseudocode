/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180015900
 * Callers:
 *     HidpInterruptReadComplete @ 0x180002310 (HidpInterruptReadComplete.c)
 *     HidNotifyPresence @ 0x180015710 (HidNotifyPresence.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForS0Idle @ 0x18001582C (HidpFdoShouldDeviceBeArmedForWakeForS0Idle.c)
 *     HidpFdoPowerSettingCallback @ 0x1800176F0 (HidpFdoPowerSettingCallback.c)
 *     HidpFdoNotifySystemInputSuppression @ 0x18001D7C8 (HidpFdoNotifySystemInputSuppression.c)
 *     HidpProcessInterruptReportForCollection @ 0x18001DB14 (HidpProcessInterruptReportForCollection.c)
 *     HidpEtwFdo @ 0x180022A98 (HidpEtwFdo.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x180038460 (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetPdoReenumerateSelfInterfaceEnabled @ 0x1800387A0 (HidpGetPdoReenumerateSelfInterfaceEnabled.c)
 *     GetHidReportDescriptor @ 0x180039C04 (GetHidReportDescriptor.c)
 *     HidpFdoAllocCollectionResources @ 0x18003AF90 (HidpFdoAllocCollectionResources.c)
 *     HidpFdoAllocDeviceResources @ 0x18003C5C4 (HidpFdoAllocDeviceResources.c)
 *     HidpGetIoctlSupportabilities @ 0x1800406B8 (HidpGetIoctlSupportabilities.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x180041184 (HidpPdoUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_AND_TRACE_SF_qLL(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned int a6,
        unsigned __int16 a7,
        __int64 a8,
        ...)
{
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+B0h] [rbp+48h] BYREF
  va_list va; // [rsp+B0h] [rbp+48h]
  __int64 v14; // [rsp+B8h] [rbp+50h] BYREF
  va_list va1; // [rsp+B8h] [rbp+50h]
  va_list va2; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  if ( a2 )
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               a8,
               a7,
               (__int64 *)va,
               8LL,
               (__int64 *)va1,
               4LL,
               va2,
               4LL,
               0LL);
  if ( a3 )
  {
    LOWORD(v11) = a7;
    return WppAutoLogTrace(a4, a5, a6, a8, v11, (__int64 *)va, 8LL, (__int64 *)va1, 4LL, va2, 4LL, 0LL);
  }
  return result;
}
