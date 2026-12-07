/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_Dqq
 * Callers:
 *     xxxDoScrollMenu
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_Dqq(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        ...)
{
  NTSTATUS result; // eax
  _DWORD v12[4]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v13; // [rsp+C8h] [rbp+50h] BYREF
  va_list va; // [rsp+C8h] [rbp+50h]
  va_list va1; // [rsp+D0h] [rbp+58h] BYREF

  va_start(va1, a9);
  va_start(va, a9);
  v13 = va_arg(va1, _QWORD);
  v12[0] = 0x80000000;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, _DWORD *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
               66LL,
               v12,
               4LL,
               (__int64 *)va,
               8LL,
               va1,
               8LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             3u,
             9u,
             (LPGUID)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
             0x42u,
             v12,
             4LL,
             va,
             8LL,
             va1,
             8LL,
             0LL);
  }
  return result;
}
