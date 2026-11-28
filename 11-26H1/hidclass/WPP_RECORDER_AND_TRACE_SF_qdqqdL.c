/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdqqdL @ 0x18000F960
 * Callers:
 *     HidpWriteReport @ 0x180005040 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_AND_TRACE_SF_qdqqdL(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ...)
{
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-78h]
  __int64 v12; // [rsp+E0h] [rbp+48h] BYREF
  va_list va; // [rsp+E0h] [rbp+48h]
  __int64 v14; // [rsp+E8h] [rbp+50h] BYREF
  va_list va1; // [rsp+E8h] [rbp+50h]
  __int64 v16; // [rsp+F0h] [rbp+58h] BYREF
  va_list va2; // [rsp+F0h] [rbp+58h]
  __int64 v18; // [rsp+F8h] [rbp+60h] BYREF
  va_list va3; // [rsp+F8h] [rbp+60h]
  __int64 v20; // [rsp+100h] [rbp+68h] BYREF
  va_list va4; // [rsp+100h] [rbp+68h]
  va_list va5; // [rsp+108h] [rbp+70h] BYREF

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
               &WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
               97LL,
               (__int64 *)va,
               8LL,
               (__int64 *)va1,
               4LL,
               (__int64 *)va2,
               8LL,
               (__int64 *)va3,
               8LL,
               (__int64 *)va4,
               4LL,
               va5,
               4LL,
               0LL);
  if ( a3 )
  {
    LOWORD(v11) = 97;
    return WppAutoLogTrace(
             a4,
             4LL,
             8LL,
             &WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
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
