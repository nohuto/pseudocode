/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qsDdd
 * Callers:
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     ?xxxTrackBox@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_qsDdd(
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
  const char *v9; // rbx
  __int64 v10; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rax
  const char *v17; // rcx
  bool v18; // zf
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF
  __int64 v21; // [rsp+E0h] [rbp+48h] BYREF
  va_list va; // [rsp+E0h] [rbp+48h]
  const char *v23; // [rsp+E8h] [rbp+50h]
  __int64 v24; // [rsp+F0h] [rbp+58h] BYREF
  va_list va1; // [rsp+F0h] [rbp+58h]
  __int64 v26; // [rsp+F8h] [rbp+60h] BYREF
  va_list va2; // [rsp+F8h] [rbp+60h]
  va_list va3; // [rsp+100h] [rbp+68h] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v21 = va_arg(va1, _QWORD);
  v23 = va_arg(va1, const char *);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v26 = va_arg(va3, _QWORD);
  v8 = &retaddr;
  v9 = v23;
  v10 = -1LL;
  v14 = 5LL;
  if ( a2 )
  {
    if ( v23 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( v23[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = v23;
    if ( !v23 )
    {
      v17 = "NULL";
    }
    LODWORD(v8) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
                    MessageNumber,
                    (__int64 *)va,
                    8LL,
                    v17,
                    v16,
                    (__int64 *)va1,
                    4LL,
                    (__int64 *)va2,
                    4LL,
                    va3,
                    4LL,
                    0LL);
  }
  if ( a3 )
  {
    v18 = v9 == 0LL;
    if ( v9 )
    {
      do
      {
        ++v10;
      }
      while ( v9[v10] );
      v14 = v10 + 1;
      v18 = v9 == 0LL;
    }
    if ( v18 )
    {
      v9 = "NULL";
    }
    LODWORD(v8) = WppAutoLogTrace(
                    a4,
                    4u,
                    9u,
                    (LPGUID)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
                    MessageNumber,
                    va,
                    8LL,
                    v9,
                    v14,
                    va1,
                    4LL,
                    va2,
                    4LL,
                    va3,
                    4LL,
                    0LL);
  }
  return (int)v8;
}
