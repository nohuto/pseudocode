/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sscc
 * Callers:
 *     _anonymous_namespace_::IsMouseButtonSwapped
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_sscc(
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
  const char *v12; // rsi
  __int64 v13; // rdi
  __int64 v16; // rbp
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  bool v21; // zf
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  __int64 v24; // [rsp+E0h] [rbp+58h] BYREF
  va_list va; // [rsp+E0h] [rbp+58h]
  va_list va1; // [rsp+E8h] [rbp+60h] BYREF

  va_start(va1, a10);
  va_start(va, a10);
  v24 = va_arg(va1, _QWORD);
  v10 = &retaddr;
  v11 = a10;
  v12 = a9;
  v13 = -1LL;
  v16 = 5LL;
  if ( a2 )
  {
    if ( a10 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a10[v17] );
    }
    if ( a9 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a9[v18] );
    }
    LODWORD(v10) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
  }
  if ( a3 )
  {
    if ( a10 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a10[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    if ( !a10 )
    {
      v11 = "NULL";
    }
    v21 = a9 == 0LL;
    if ( a9 )
    {
      do
      {
        ++v13;
      }
      while ( a9[v13] );
      v16 = v13 + 1;
      v21 = a9 == 0LL;
    }
    if ( v21 )
    {
      v12 = "NULL";
    }
    LODWORD(v10) = WppAutoLogTrace(
                     a4,
                     4u,
                     6u,
                     (LPGUID)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids,
                     0xCu,
                     v12,
                     v16,
                     v11,
                     v20,
                     va,
                     1LL,
                     va1,
                     1LL,
                     0LL);
  }
  return (int)v10;
}
