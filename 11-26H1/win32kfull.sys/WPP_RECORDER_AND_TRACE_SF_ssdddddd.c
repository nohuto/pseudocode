/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_ssdddddd
 * Callers:
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_ssdddddd(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        const char *a10,
        ...)
{
  _UNKNOWN **v10; // rax
  const char *v11; // rbx
  __int64 v12; // rdi
  const char *v13; // rsi
  __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // zf
  __int64 v20; // rax
  __int64 v21; // rax
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+128h] [rbp+77h] BYREF
  va_list va; // [rsp+128h] [rbp+77h]
  __int64 v26; // [rsp+130h] [rbp+7Fh] BYREF
  va_list va1; // [rsp+130h] [rbp+7Fh]
  __int64 v28; // [rsp+138h] [rbp+87h] BYREF
  va_list va2; // [rsp+138h] [rbp+87h]
  __int64 v30; // [rsp+140h] [rbp+8Fh] BYREF
  va_list va3; // [rsp+140h] [rbp+8Fh]
  __int64 v32; // [rsp+148h] [rbp+97h] BYREF
  va_list va4; // [rsp+148h] [rbp+97h]
  va_list va5; // [rsp+150h] [rbp+9Fh] BYREF

  va_start(va5, a10);
  va_start(va4, a10);
  va_start(va3, a10);
  va_start(va2, a10);
  va_start(va1, a10);
  va_start(va, a10);
  v24 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v26 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v28 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v30 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v32 = va_arg(va5, _QWORD);
  v10 = &retaddr;
  v11 = a10;
  v12 = -1LL;
  v13 = a9;
  v16 = 5LL;
  if ( a2 )
  {
    if ( a10 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a10[v20] );
    }
    if ( a9 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a9[v21] );
    }
    LODWORD(v10) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
  }
  if ( a3 )
  {
    if ( a10 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a10[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    if ( !a10 )
    {
      v11 = "NULL";
    }
    v19 = a9 == 0LL;
    if ( a9 )
    {
      do
      {
        ++v12;
      }
      while ( a9[v12] );
      v16 = v12 + 1;
      v19 = a9 == 0LL;
    }
    if ( v19 )
    {
      v13 = "NULL";
    }
    LODWORD(v10) = WppAutoLogTrace(
                     a4,
                     4u,
                     4u,
                     (LPGUID)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
                     0x28u,
                     v13,
                     v16,
                     v11,
                     v18,
                     va,
                     4LL,
                     va1,
                     4LL,
                     va2,
                     4LL,
                     va3,
                     4LL,
                     va4,
                     4LL,
                     va5,
                     4LL,
                     0LL);
  }
  return (int)v10;
}
