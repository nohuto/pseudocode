/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000C844
 * Callers:
 *     HidpWriteReport @ 0x180005040 (HidpWriteReport.c)
 *     HidpIrpMajorRead @ 0x1800061C0 (HidpIrpMajorRead.c)
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x18000AC60 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     CompleteAllPendingReadsForPdo @ 0x18000ADBC (CompleteAllPendingReadsForPdo.c)
 *     HidpIrpMajorCreate @ 0x18000AFC0 (HidpIrpMajorCreate.c)
 *     HidpDestroyFileExtension @ 0x18000E210 (HidpDestroyFileExtension.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1800131FC (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpCancelReadIrp @ 0x1800138B0 (HidpCancelReadIrp.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x18001C34C (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x180026E00 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

_UNKNOWN **WPP_RECORDER_AND_TRACE_SF_qdqqd(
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
  _UNKNOWN **result; // rax
  int v11; // [rsp+20h] [rbp-68h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  __int64 v13; // [rsp+D0h] [rbp+48h] BYREF
  va_list va; // [rsp+D0h] [rbp+48h]
  __int64 v15; // [rsp+D8h] [rbp+50h] BYREF
  va_list va1; // [rsp+D8h] [rbp+50h]
  __int64 v17; // [rsp+E0h] [rbp+58h] BYREF
  va_list va2; // [rsp+E0h] [rbp+58h]
  __int64 v19; // [rsp+E8h] [rbp+60h] BYREF
  va_list va3; // [rsp+E8h] [rbp+60h]
  va_list va4; // [rsp+F0h] [rbp+68h] BYREF

  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v19 = va_arg(va4, _QWORD);
  result = &retaddr;
  if ( a2 )
    result = (_UNKNOWN **)((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                            a1,
                            43LL,
                            a8,
                            a7,
                            (__int64 *)va,
                            8LL,
                            (__int64 *)va1,
                            4LL,
                            (__int64 *)va2,
                            8LL,
                            (__int64 *)va3,
                            8LL,
                            va4,
                            4LL,
                            0LL);
  if ( a3 )
  {
    LOWORD(v11) = a7;
    return (_UNKNOWN **)WppAutoLogTrace(
                          a4,
                          a5,
                          a6,
                          a8,
                          v11,
                          (__int64 *)va,
                          8LL,
                          (__int64 *)va1,
                          4LL,
                          (__int64 *)va2,
                          8LL,
                          (__int64 *)va3);
  }
  return result;
}
