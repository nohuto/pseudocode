/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_DDd @ 0x18001F708
 * Callers:
 *     HidRegisterMinidriver @ 0x180041ED0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_AND_TRACE_SF_DDd(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        ...)
{
  __int64 v9; // rdi
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+60h] [rbp-18h] BYREF
  int v14; // [rsp+68h] [rbp-10h] BYREF
  va_list va; // [rsp+C8h] [rbp+50h] BYREF

  va_start(va, a9);
  v9 = g_RecorderLog;
  v13 = -1073741735;
  v14 = 1;
  if ( a2 )
    result = ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, char *, __int64, int *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_4a331ab046d630ace8d9caf1db335820_Traceguids,
               10LL,
               &v14,
               4LL,
               va,
               4LL,
               &v13,
               4LL,
               0LL);
  if ( a3 )
  {
    LOWORD(v12) = 10;
    return WppAutoLogTrace(
             v9,
             2LL,
             1LL,
             &WPP_4a331ab046d630ace8d9caf1db335820_Traceguids,
             v12,
             &v14,
             4LL,
             va,
             4LL,
             &v13,
             4LL,
             0LL);
  }
  return result;
}
