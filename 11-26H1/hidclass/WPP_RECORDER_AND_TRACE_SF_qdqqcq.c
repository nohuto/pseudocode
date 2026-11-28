/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdqqcq @ 0x1800245DC
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x18001A570 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_AND_TRACE_SF_qdqqcq(__int64 a1, char a2, char a3, __int64 a4, int a5, int a6, int a7, int a8, ...)
{
  __int64 result; // rax
  int v11; // [rsp+28h] [rbp-79h]
  char v12[16]; // [rsp+98h] [rbp-9h] BYREF
  __int64 v13; // [rsp+108h] [rbp+67h] BYREF
  va_list va; // [rsp+108h] [rbp+67h]
  __int64 v15; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+110h] [rbp+6Fh]
  __int64 v17; // [rsp+118h] [rbp+77h] BYREF
  va_list va2; // [rsp+118h] [rbp+77h]
  __int64 v19; // [rsp+120h] [rbp+7Fh] BYREF
  va_list va3; // [rsp+120h] [rbp+7Fh]
  __int64 v21; // [rsp+128h] [rbp+87h]
  va_list va4; // [rsp+130h] [rbp+8Fh] BYREF

  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v19 = va_arg(va4, _QWORD);
  v21 = va_arg(va4, _QWORD);
  v12[0] = 7;
  if ( a2 )
    result = ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
               34LL,
               (__int64 *)va,
               8LL,
               (__int64 *)va1,
               4LL,
               (__int64 *)va2,
               8LL,
               (__int64 *)va3,
               8LL,
               v12,
               1LL,
               va4,
               8LL,
               0LL);
  if ( a3 )
  {
    LOWORD(v11) = 34;
    return WppAutoLogTrace(
             a4,
             4LL,
             4LL,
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
