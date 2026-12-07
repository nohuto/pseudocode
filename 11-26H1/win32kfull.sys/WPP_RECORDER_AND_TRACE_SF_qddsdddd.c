/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qddsdddd
 * Callers:
 *     ?HitTestScrollBar@@YAHPEAUtagWND@@HUtagPOINT@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_qddsdddd(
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
  _UNKNOWN **v8; // rax
  const char *v9; // rbx
  __int64 v10; // rdi
  __int64 v14; // rsi
  bool v15; // zf
  __int64 v16; // rax
  __int64 v17; // rax
  const char *v18; // rcx
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+118h] [rbp+67h] BYREF
  va_list va; // [rsp+118h] [rbp+67h]
  __int64 v23; // [rsp+120h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+120h] [rbp+6Fh]
  __int64 v25; // [rsp+128h] [rbp+77h] BYREF
  va_list va2; // [rsp+128h] [rbp+77h]
  const char *v27; // [rsp+130h] [rbp+7Fh]
  __int64 v28; // [rsp+138h] [rbp+87h] BYREF
  va_list va3; // [rsp+138h] [rbp+87h]
  __int64 v30; // [rsp+140h] [rbp+8Fh] BYREF
  va_list va4; // [rsp+140h] [rbp+8Fh]
  __int64 v32; // [rsp+148h] [rbp+97h] BYREF
  va_list va5; // [rsp+148h] [rbp+97h]
  va_list va6; // [rsp+150h] [rbp+9Fh] BYREF

  va_start(va6, a8);
  va_start(va5, a8);
  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v25 = va_arg(va3, _QWORD);
  v27 = va_arg(va3, const char *);
  va_copy(va4, va3);
  v28 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v30 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v32 = va_arg(va6, _QWORD);
  v8 = &retaddr;
  v9 = v27;
  v10 = -1LL;
  v14 = 5LL;
  if ( a2 )
  {
    if ( v27 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( v27[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = v27;
    if ( !v27 )
    {
      v18 = "NULL";
    }
    LODWORD(v8) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
                    12LL,
                    (__int64 *)va,
                    8LL,
                    (__int64 *)va1,
                    4LL,
                    (__int64 *)va2,
                    4LL,
                    v18,
                    v17,
                    (__int64 *)va3,
                    4LL,
                    (__int64 *)va4,
                    4LL,
                    (__int64 *)va5,
                    4LL,
                    va6,
                    4LL,
                    0LL);
  }
  if ( a3 )
  {
    v15 = v9 == 0LL;
    if ( v9 )
    {
      do
      {
        ++v10;
      }
      while ( v9[v10] );
      v14 = v10 + 1;
      v15 = v9 == 0LL;
    }
    if ( v15 )
    {
      v9 = "NULL";
    }
    LODWORD(v8) = WppAutoLogTrace(
                    a4,
                    4u,
                    9u,
                    (LPGUID)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
                    0xCu,
                    va,
                    8LL,
                    va1,
                    4LL,
                    va2,
                    4LL,
                    v9,
                    v14,
                    va3,
                    4LL,
                    va4,
                    4LL,
                    va5,
                    4LL,
                    va6,
                    4LL,
                    0LL);
  }
  return (int)v8;
}
