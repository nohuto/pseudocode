/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqqDqd
 * Callers:
 *     rimQueueHandleAnyPnpRemovePendingDevicesAsyncWorkItem
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_qqqDqd(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ...)
{
  NTSTATUS result; // eax
  int v11; // [rsp+98h] [rbp-9h] BYREF
  int v12; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v13; // [rsp+108h] [rbp+67h] BYREF
  va_list va; // [rsp+108h] [rbp+67h]
  __int64 v15; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+110h] [rbp+6Fh]
  __int64 v17; // [rsp+118h] [rbp+77h] BYREF
  va_list va2; // [rsp+118h] [rbp+77h]
  __int64 v19; // [rsp+120h] [rbp+7Fh]
  va_list va3; // [rsp+128h] [rbp+87h] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  v19 = va_arg(va3, _QWORD);
  v11 = -1073741801;
  v12 = 6;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, int *, __int64, char *, __int64, int *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
               58LL,
               (__int64 *)va,
               8LL,
               (__int64 *)va1,
               8LL,
               (__int64 *)va2,
               8LL,
               &v12,
               4LL,
               va3,
               8LL,
               &v11,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             2u,
             1u,
             (LPGUID)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
             0x3Au,
             va,
             8LL,
             va1,
             8LL,
             va2,
             8LL,
             &v12,
             4LL,
             va3,
             8LL,
             &v11,
             4LL,
             0LL);
  }
  return result;
}
