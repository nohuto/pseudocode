/*
 * XREFs of WPP_RECORDER_SF_Di @ 0x140012D5C
 * Callers:
 *     PciBusDevicePowerNotRequired @ 0x1400128B0 (PciBusDevicePowerNotRequired.c)
 *     PciBusDevicePowerRequired @ 0x140012930 (PciBusDevicePowerRequired.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_Di(__int64 a1, _DWORD a2, _DWORD a3, unsigned __int16 a4, __int64 a5, ...)
{
  int v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      8LL,
      0LL);
  LOWORD(v8) = a4;
  return WppAutoLogTrace(
           a1,
           4LL,
           5LL,
           &WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
           v8,
           (__int64 *)va,
           4LL,
           va1,
           8LL,
           0LL);
}
