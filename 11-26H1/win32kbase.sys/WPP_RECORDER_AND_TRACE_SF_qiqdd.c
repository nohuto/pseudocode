/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qiqdd
 * Callers:
 *     DeferSysPeekMsg
 *     HandleDeferredInput
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_qiqdd(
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
  _UNKNOWN **v8; // rax
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  __int64 v13; // [rsp+D0h] [rbp+48h] BYREF
  va_list va; // [rsp+D0h] [rbp+48h]
  __int64 v15; // [rsp+D8h] [rbp+50h] BYREF
  va_list va1; // [rsp+D8h] [rbp+50h]
  __int64 v17; // [rsp+E0h] [rbp+58h] BYREF
  va_list va2; // [rsp+E0h] [rbp+58h]
  __int64 v19; // [rsp+E8h] [rbp+60h] BYREF
  va_list va3; // [rsp+E8h] [rbp+60h]
  va_list va4; // [rsp+F0h] [rbp+68h] BYREF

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
  v8 = &retaddr;
  if ( a2 )
  {
    LODWORD(v8) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_e3ff0afeef69362048ea1866eb0d6107_Traceguids,
                    MessageNumber,
                    (__int64 *)va,
                    8LL,
                    (__int64 *)va1,
                    8LL,
                    (__int64 *)va2,
                    8LL,
                    (__int64 *)va3,
                    4LL,
                    va4,
                    4LL,
                    0LL);
  }
  if ( a3 )
  {
    LODWORD(v8) = WppAutoLogTrace(
                    a4,
                    4u,
                    0x13u,
                    (LPGUID)&WPP_e3ff0afeef69362048ea1866eb0d6107_Traceguids,
                    MessageNumber,
                    va,
                    8LL,
                    va1,
                    8LL,
                    va2,
                    8LL,
                    va3,
                    4LL,
                    va4,
                    4LL,
                    0LL);
  }
  return (int)v8;
}
