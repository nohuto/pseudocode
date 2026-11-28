/*
 * XREFs of WPP_RECORDER_SF_dD @ 0x140012B80
 * Callers:
 *     GetConfigDescriptor @ 0x140027208 (GetConfigDescriptor.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_dD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, ...)
{
  int v8; // [rsp+20h] [rbp-48h]
  _QWORD v9[3]; // [rsp+50h] [rbp-18h] BYREF
  va_list va; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va, a6);
  LODWORD(v9[0]) = 3;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, _QWORD *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
      30LL,
      v9,
      4LL,
      va,
      4LL,
      0LL);
  LOWORD(v8) = 30;
  return WppAutoLogTrace(
           a1,
           2LL,
           8LL,
           &WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
           v8,
           v9,
           4LL,
           va,
           4LL,
           0LL,
           v9[0],
           v9[1]);
}
