/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqcL @ 0x180015CA4
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x18001A570 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

_UNKNOWN **WPP_RECORDER_AND_TRACE_SF_qqcL(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        ...)
{
  _UNKNOWN **result; // rax
  int v11; // [rsp+20h] [rbp-68h]
  _BYTE v12[16]; // [rsp+70h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  __int64 v14; // [rsp+D0h] [rbp+48h] BYREF
  va_list va; // [rsp+D0h] [rbp+48h]
  __int64 v16; // [rsp+D8h] [rbp+50h] BYREF
  va_list va1; // [rsp+D8h] [rbp+50h]
  __int64 v18; // [rsp+E0h] [rbp+58h]
  va_list va2; // [rsp+E8h] [rbp+60h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, _QWORD);
  result = &retaddr;
  v12[0] = 7;
  if ( a2 )
    result = (_UNKNOWN **)((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, _BYTE *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                            a1,
                            43LL,
                            &WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
                            32LL,
                            (__int64 *)va,
                            8LL,
                            (__int64 *)va1,
                            8LL,
                            v12,
                            1LL,
                            va2,
                            4LL,
                            0LL);
  if ( a3 )
  {
    LOWORD(v11) = 32;
    return (_UNKNOWN **)WppAutoLogTrace(
                          a4,
                          4LL,
                          2LL,
                          &WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
                          v11,
                          (__int64 *)va,
                          8LL,
                          (__int64 *)va1,
                          8LL,
                          v12,
                          1LL,
                          va2);
  }
  return result;
}
