/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdqLdd @ 0x180019930
 * Callers:
 *     HidpPdoPnp @ 0x18003D980 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_AND_TRACE_SF_qdqLdd(__int64 a1, char a2, char a3, __int64 a4, int a5, int a6, int a7, int a8, ...)
{
  __int64 result; // rax
  int v11; // [rsp+28h] [rbp-69h]
  __int64 v12; // [rsp+F8h] [rbp+67h] BYREF
  va_list va; // [rsp+F8h] [rbp+67h]
  __int64 v14; // [rsp+100h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+6Fh]
  __int64 v16; // [rsp+108h] [rbp+77h] BYREF
  va_list va2; // [rsp+108h] [rbp+77h]
  __int64 v18; // [rsp+110h] [rbp+7Fh] BYREF
  va_list va3; // [rsp+110h] [rbp+7Fh]
  __int64 v20; // [rsp+118h] [rbp+87h] BYREF
  va_list va4; // [rsp+118h] [rbp+87h]
  va_list va5; // [rsp+120h] [rbp+8Fh] BYREF

  va_start(va5, a8);
  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v16 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v18 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v20 = va_arg(va5, _QWORD);
  if ( a2 )
    result = ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
               64LL,
               (__int64 *)va,
               8LL,
               (__int64 *)va1,
               4LL,
               (__int64 *)va2,
               8LL,
               (__int64 *)va3,
               4LL,
               (__int64 *)va4,
               4LL,
               va5,
               4LL,
               0LL);
  if ( a3 )
  {
    LOWORD(v11) = 64;
    return WppAutoLogTrace(
             a4,
             4LL,
             4LL,
             &WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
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
