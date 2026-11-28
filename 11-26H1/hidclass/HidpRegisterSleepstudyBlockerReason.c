/*
 * XREFs of HidpRegisterSleepstudyBlockerReason @ 0x180014774
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x18001423C (HidpRegisterSleepstudyBlockerReasons.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x180014934 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_AND_TRACE_SF_d @ 0x18001F80C (WPP_RECORDER_AND_TRACE_SF_d.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

__int64 __fastcall HidpRegisterSleepstudyBlockerReason(__int128 *a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int128 v5; // xmm7
  __int128 v6; // xmm6
  int v7; // edx
  NTSTATUS v8; // ebx
  int v9; // r8d
  int v10; // edx
  int v11; // r8d
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v14; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v15; // [rsp+78h] [rbp-90h] BYREF
  char v16; // [rsp+88h] [rbp-80h] BYREF

  v5 = *a3;
  v6 = *a1;
  *(_QWORD *)&DestinationString.Length = 0x2000000LL;
  DestinationString.Buffer = (wchar_t *)&v16;
  v8 = RtlUnicodeStringPrintf(&DestinationString, L"%wZ (%s)", a2);
  if ( v8 >= 0 )
  {
    v14 = v5;
    v15 = v6;
    v8 = SleepstudyHelper_RegisterComponentEx(g_SleepstudyLibraryHandle, &v15, &v14, &DestinationString, a5);
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x400) == 0
        || (LOBYTE(v10) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
      {
        LOBYTE(v10) = 0;
      }
      if ( (_BYTE)v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->AttachedDevice,
          v10,
          v11,
          g_RecorderLog,
          3,
          11,
          99,
          (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
          v8);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x400) == 0
      || (LOBYTE(v7) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      LOBYTE(v7) = 0;
    }
    if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        v7,
        v9,
        g_RecorderLog,
        2,
        11,
        98,
        (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
        v8);
    }
  }
  return (unsigned int)v8;
}
