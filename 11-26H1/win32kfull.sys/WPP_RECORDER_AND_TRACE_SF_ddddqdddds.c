/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_ddddqdddds
 * Callers:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_ddddqdddds(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        const char *a18)
{
  _UNKNOWN **v18; // rax
  const char *v19; // rbx
  __int64 v20; // rdi
  __int64 v24; // rsi
  bool v25; // zf
  __int64 v26; // rax
  __int64 v27; // rcx
  const char *v28; // rax
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+1Fh] BYREF

  v18 = &retaddr;
  v19 = a18;
  v20 = -1LL;
  v24 = 5LL;
  if ( a2 )
  {
    if ( a18 )
    {
      v26 = -1LL;
      do
      {
        ++v26;
      }
      while ( a18[v26] );
      v27 = v26 + 1;
    }
    else
    {
      v27 = 5LL;
    }
    v28 = a18;
    if ( !a18 )
    {
      v28 = "NULL";
    }
    LODWORD(v18) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                     29LL,
                     &a9,
                     4LL,
                     &a10,
                     4LL,
                     &a11,
                     4LL,
                     &a12,
                     4LL,
                     &a13,
                     8LL,
                     &a14,
                     4LL,
                     &a15,
                     4LL,
                     &a16,
                     4LL,
                     &a17,
                     4LL,
                     v28,
                     v27,
                     0LL);
  }
  if ( a3 )
  {
    v25 = v19 == 0LL;
    if ( v19 )
    {
      do
      {
        ++v20;
      }
      while ( v19[v20] );
      v24 = v20 + 1;
      v25 = v19 == 0LL;
    }
    if ( v25 )
    {
      v19 = "NULL";
    }
    LODWORD(v18) = WppAutoLogTrace(
                     a4,
                     4u,
                     0x15u,
                     (LPGUID)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                     0x1Du,
                     &a9,
                     4LL,
                     &a10,
                     4LL,
                     &a11,
                     4LL,
                     &a12,
                     4LL,
                     &a13,
                     8LL,
                     &a14,
                     4LL,
                     &a15,
                     4LL,
                     &a16,
                     4LL,
                     &a17,
                     4LL,
                     v19,
                     v24,
                     0LL);
  }
  return (int)v18;
}
