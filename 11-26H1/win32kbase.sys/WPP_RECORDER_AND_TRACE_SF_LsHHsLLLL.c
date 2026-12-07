/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_LsHHsLLLL
 * Callers:
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_LsHHsLLLL(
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
  const char *v11; // rsi
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rax
  bool v18; // zf
  __int64 v19; // rax
  __int64 v20; // r8
  const char *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  const char *v24; // rcx
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+128h] [rbp+67h] BYREF
  va_list va; // [rsp+128h] [rbp+67h]
  const char *v29; // [rsp+130h] [rbp+6Fh]
  __int64 v30; // [rsp+138h] [rbp+77h] BYREF
  va_list va1; // [rsp+138h] [rbp+77h]
  __int64 v32; // [rsp+140h] [rbp+7Fh] BYREF
  va_list va2; // [rsp+140h] [rbp+7Fh]
  const char *v34; // [rsp+148h] [rbp+87h]
  __int64 v35; // [rsp+150h] [rbp+8Fh] BYREF
  va_list va3; // [rsp+150h] [rbp+8Fh]
  __int64 v37; // [rsp+158h] [rbp+97h] BYREF
  va_list va4; // [rsp+158h] [rbp+97h]
  __int64 v39; // [rsp+160h] [rbp+9Fh] BYREF
  va_list va5; // [rsp+160h] [rbp+9Fh]
  va_list va6; // [rsp+168h] [rbp+A7h] BYREF

  va_start(va6, a8);
  va_start(va5, a8);
  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v27 = va_arg(va1, _QWORD);
  v29 = va_arg(va1, const char *);
  va_copy(va2, va1);
  v30 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v32 = va_arg(va3, _QWORD);
  v34 = va_arg(va3, const char *);
  va_copy(va4, va3);
  v35 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v37 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v39 = va_arg(va6, _QWORD);
  v8 = &retaddr;
  v9 = v34;
  v10 = -1LL;
  v11 = v29;
  v15 = 5LL;
  if ( a2 )
  {
    if ( v34 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( v34[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = v34;
    if ( !v34 )
    {
      v21 = "NULL";
    }
    if ( v29 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( v29[v22] );
      v23 = v22 + 1;
    }
    else
    {
      v23 = 5LL;
    }
    v24 = v29;
    if ( !v29 )
    {
      v24 = "NULL";
    }
    LODWORD(v8) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
                    275LL,
                    (__int64 *)va,
                    4LL,
                    v24,
                    v23,
                    (__int64 *)va1,
                    2LL,
                    (__int64 *)va2,
                    2LL,
                    v21,
                    v20,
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
    if ( v9 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( v9[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    if ( !v9 )
    {
      v9 = "NULL";
    }
    v18 = v11 == 0LL;
    if ( v11 )
    {
      do
      {
        ++v10;
      }
      while ( v11[v10] );
      v15 = v10 + 1;
      v18 = v11 == 0LL;
    }
    if ( v18 )
    {
      v11 = "NULL";
    }
    LODWORD(v8) = WppAutoLogTrace(
                    a4,
                    4u,
                    4u,
                    (LPGUID)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
                    0x113u,
                    va,
                    4LL,
                    v11,
                    v15,
                    va1,
                    2LL,
                    va2,
                    2LL,
                    v9,
                    v17,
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
