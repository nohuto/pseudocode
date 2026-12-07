/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_LHH
 * Callers:
 *     xxxRetrievePointerInputMessage
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_LHH(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        USHORT MessageNumber,
        __int64 a8,
        ...)
{
  NTSTATUS result; // eax
  __int64 v11; // [rsp+B0h] [rbp+48h] BYREF
  va_list va; // [rsp+B0h] [rbp+48h]
  __int64 v13; // [rsp+B8h] [rbp+50h] BYREF
  va_list va1; // [rsp+B8h] [rbp+50h]
  va_list va2; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_7bfc4e43842f3add1a762872749ac236_Traceguids,
               MessageNumber,
               (__int64 *)va,
               4LL,
               (__int64 *)va1,
               2LL,
               va2,
               2LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             5u,
             0xAu,
             (LPGUID)&WPP_7bfc4e43842f3add1a762872749ac236_Traceguids,
             MessageNumber,
             va,
             4LL,
             va1,
             2LL,
             va2,
             2LL,
             0LL);
  }
  return result;
}
