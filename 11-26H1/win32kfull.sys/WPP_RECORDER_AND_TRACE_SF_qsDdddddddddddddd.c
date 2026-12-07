/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qsDdddddddddddddd
 * Callers:
 *     ?xxxTrackThumb@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_qsDdddddddddddddd(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        const char *a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25)
{
  _UNKNOWN **v25; // rax
  const char *v26; // rbx
  __int64 v27; // rdi
  __int64 v31; // rsi
  __int64 v32; // rax
  __int64 v33; // rax
  const char *v34; // rcx
  bool v35; // zf
  _UNKNOWN *retaddr; // [rsp+160h] [rbp-68h] BYREF

  v25 = &retaddr;
  v26 = a10;
  v27 = -1LL;
  v31 = 5LL;
  if ( a2 )
  {
    if ( a10 )
    {
      v32 = -1LL;
      do
      {
        ++v32;
      }
      while ( a10[v32] );
      v33 = v32 + 1;
    }
    else
    {
      v33 = 5LL;
    }
    v34 = a10;
    if ( !a10 )
    {
      v34 = "NULL";
    }
    LODWORD(v25) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, const char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
                     47LL,
                     &a9,
                     8LL,
                     v34,
                     v33,
                     &a11,
                     4LL,
                     &a12,
                     4LL,
                     &a13,
                     4LL,
                     &a14,
                     4LL,
                     &a15,
                     4LL,
                     &a16,
                     4LL,
                     &a17,
                     4LL,
                     &a18,
                     4LL,
                     &a19,
                     4LL,
                     &a20,
                     4LL,
                     &a21,
                     4LL,
                     &a22,
                     4LL,
                     &a23,
                     4LL,
                     &a24,
                     4LL,
                     &a25,
                     4LL,
                     0LL);
  }
  if ( a3 )
  {
    v35 = v26 == 0LL;
    if ( v26 )
    {
      do
      {
        ++v27;
      }
      while ( v26[v27] );
      v31 = v27 + 1;
      v35 = v26 == 0LL;
    }
    if ( v35 )
    {
      v26 = "NULL";
    }
    LODWORD(v25) = WppAutoLogTrace(
                     a4,
                     4u,
                     9u,
                     (LPGUID)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
                     0x2Fu,
                     &a9,
                     8LL,
                     v26,
                     v31,
                     &a11,
                     4LL,
                     &a12,
                     4LL,
                     &a13,
                     4LL,
                     &a14,
                     4LL,
                     &a15,
                     4LL,
                     &a16,
                     4LL,
                     &a17,
                     4LL,
                     &a18,
                     4LL,
                     &a19,
                     4LL,
                     &a20,
                     4LL,
                     &a21,
                     4LL,
                     &a22,
                     4LL,
                     &a23,
                     4LL,
                     &a24,
                     4LL,
                     &a25,
                     4LL,
                     0LL);
  }
  return (int)v25;
}
