/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdqqdI @ 0x18000FD80
 * Callers:
 *     HidpInterruptWriteComplete @ 0x18000FB20 (HidpInterruptWriteComplete.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

_UNKNOWN **WPP_RECORDER_AND_TRACE_SF_qdqqdI(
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
  _UNKNOWN **result; // rax
  int v11; // [rsp+28h] [rbp-69h]
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+1Fh] BYREF
  __int64 v13; // [rsp+F8h] [rbp+67h] BYREF
  va_list va; // [rsp+F8h] [rbp+67h]
  __int64 v15; // [rsp+100h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+6Fh]
  __int64 v17; // [rsp+108h] [rbp+77h] BYREF
  va_list va2; // [rsp+108h] [rbp+77h]
  __int64 v19; // [rsp+110h] [rbp+7Fh] BYREF
  va_list va3; // [rsp+110h] [rbp+7Fh]
  __int64 v21; // [rsp+118h] [rbp+87h] BYREF
  va_list va4; // [rsp+118h] [rbp+87h]
  va_list va5; // [rsp+120h] [rbp+8Fh] BYREF

  va_start(va5, a8);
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
  va_copy(va5, va4);
  v21 = va_arg(va5, _QWORD);
  result = &retaddr;
  if ( a2 )
    result = (_UNKNOWN **)((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                            a1,
                            43LL,
                            &WPP_cc6278634ffa382d4d0173c5ca0c4d0f_Traceguids,
                            10LL,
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
                            8LL,
                            0LL);
  if ( a3 )
  {
    LOWORD(v11) = 10;
    return (_UNKNOWN **)WppAutoLogTrace(
                          a4,
                          4LL,
                          6LL,
                          &WPP_cc6278634ffa382d4d0173c5ca0c4d0f_Traceguids,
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
