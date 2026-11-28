/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110
 * Callers:
 *     HidpWriteReport @ 0x180005040 (HidpWriteReport.c)
 *     HidpIrpMajorRead @ 0x1800061C0 (HidpIrpMajorRead.c)
 *     HidpIrpMajorClose @ 0x180007090 (HidpIrpMajorClose.c)
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 *     HidpRestrictAccess @ 0x1800097D0 (HidpRestrictAccess.c)
 *     HidpGetFilterDriverTypes @ 0x18000A378 (HidpGetFilterDriverTypes.c)
 *     HidpGetSetReport @ 0x18000E810 (HidpGetSetReport.c)
 *     HidpPdoRequestDIrp @ 0x180011198 (HidpPdoRequestDIrp.c)
 *     HidpPdoPower @ 0x180016098 (HidpPdoPower.c)
 *     HidpRemoteWakeComplete @ 0x18001EE50 (HidpRemoteWakeComplete.c)
 *     HidpCreateRemoteWakeIrp @ 0x180038B44 (HidpCreateRemoteWakeIrp.c)
 *     HidpQueryIdForClientPdo @ 0x18003CDA8 (HidpQueryIdForClientPdo.c)
 *     HidpPdoPnp @ 0x18003D980 (HidpPdoPnp.c)
 *     HidpPdoRegisterDeviceInterface @ 0x18003F7B8 (HidpPdoRegisterDeviceInterface.c)
 *     HidpPdoSetProperties @ 0x18003FE34 (HidpPdoSetProperties.c)
 *     HidpGetRemoteWakeEnableState @ 0x180040F20 (HidpGetRemoteWakeEnableState.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x180041184 (HidpPdoUnregisterDeviceInterface.c)
 *     HidpGetWinRtInterfaceRestrictionLevel @ 0x180041954 (HidpGetWinRtInterfaceRestrictionLevel.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_AND_TRACE_SF_qdqL(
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
  int v11; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+C0h] [rbp+48h] BYREF
  va_list va; // [rsp+C0h] [rbp+48h]
  __int64 v14; // [rsp+C8h] [rbp+50h] BYREF
  va_list va1; // [rsp+C8h] [rbp+50h]
  __int64 v16; // [rsp+D0h] [rbp+58h] BYREF
  va_list va2; // [rsp+D0h] [rbp+58h]
  va_list va3; // [rsp+D8h] [rbp+60h] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v16 = va_arg(va3, _QWORD);
  if ( a2 )
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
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
               va3,
               4LL,
               0LL);
  if ( a3 )
  {
    LOWORD(v11) = a7;
    return WppAutoLogTrace(a4, a5, a6, a8, v11, (__int64 *)va, 8LL, (__int64 *)va1, 4LL, (__int64 *)va2, 8LL, va3);
  }
  return result;
}
