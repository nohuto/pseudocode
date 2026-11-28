/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqd @ 0x180001E2C
 * Callers:
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x180001444 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoCompleteSIrp @ 0x1800018CC (HidpFdoCompleteSIrp.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1800019E0 (HidpFdoSendIdleIrpWorker.c)
 *     HidpInterruptReadComplete @ 0x180002310 (HidpInterruptReadComplete.c)
 *     HidpProcessInterruptReport @ 0x180003590 (HidpProcessInterruptReport.c)
 *     HidpSubmitInterruptRead @ 0x180003E00 (HidpSubmitInterruptRead.c)
 *     HidpIrpMajorCreate @ 0x18000AFC0 (HidpIrpMajorCreate.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x180016F08 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1800186F4 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoWaitWakeComplete @ 0x18001B7F0 (HidpFdoWaitWakeComplete.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x18001BB90 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x18001BF08 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x18001CCD4 (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     PolledReadCancelRoutine @ 0x180024E90 (PolledReadCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_AND_TRACE_SF_qqd(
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
               8LL,
               va2,
               4LL,
               0LL);
  if ( a3 )
  {
    LOWORD(v11) = a7;
    return WppAutoLogTrace(a4, a5, a6, a8, v11, (__int64 *)va, 8LL, (__int64 *)va1, 8LL, va2, 4LL, 0LL);
  }
  return result;
}
