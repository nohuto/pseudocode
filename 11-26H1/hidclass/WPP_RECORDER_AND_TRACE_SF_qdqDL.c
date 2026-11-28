/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdqDL @ 0x1800241A0
 * Callers:
 *     AllCollectionPDOsRemoved @ 0x1800225C0 (AllCollectionPDOsRemoved.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_AND_TRACE_SF_qdqDL(__int64 a1, char a2, char a3, __int64 a4, int a5, int a6, int a7, int a8, ...)
{
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-78h]
  _DWORD v12[4]; // [rsp+80h] [rbp-18h] BYREF
  __int64 v13; // [rsp+E0h] [rbp+48h] BYREF
  va_list va; // [rsp+E0h] [rbp+48h]
  __int64 v15; // [rsp+E8h] [rbp+50h] BYREF
  va_list va1; // [rsp+E8h] [rbp+50h]
  __int64 v17; // [rsp+F0h] [rbp+58h] BYREF
  va_list va2; // [rsp+F0h] [rbp+58h]
  __int64 v19; // [rsp+F8h] [rbp+60h]
  va_list va3; // [rsp+100h] [rbp+68h] BYREF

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
  v12[0] = 0;
  if ( a2 )
    result = ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, _DWORD *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
               45LL,
               (__int64 *)va,
               8LL,
               (__int64 *)va1,
               4LL,
               (__int64 *)va2,
               8LL,
               v12,
               4LL,
               va3,
               4LL,
               0LL);
  if ( a3 )
  {
    LOWORD(v11) = 45;
    return WppAutoLogTrace(
             a4,
             4LL,
             2LL,
             &WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
             v11,
             (__int64 *)va,
             8LL,
             (__int64 *)va1,
             4LL,
             (__int64 *)va2,
             8LL,
             v12);
  }
  return result;
}
