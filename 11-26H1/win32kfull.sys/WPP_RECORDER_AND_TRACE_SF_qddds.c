/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qddds
 * Callers:
 *     xxxSBTrackInit
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_qddds(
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
        const char *a13)
{
  const char *v13; // rbx
  __int64 v14; // rdi
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rcx
  const char *v21; // rax
  bool v22; // zf

  v13 = a13;
  v14 = -1LL;
  v18 = 5LL;
  if ( a2 )
  {
    if ( a13 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a13[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a13;
    if ( !a13 )
    {
      v21 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
      52LL,
      &a9,
      8LL,
      &a10,
      4LL,
      &a11,
      4LL,
      &a12,
      4LL,
      v21,
      v20,
      0LL);
  }
  if ( a3 )
  {
    v22 = v13 == 0LL;
    if ( v13 )
    {
      do
      {
        ++v14;
      }
      while ( v13[v14] );
      v18 = v14 + 1;
      v22 = v13 == 0LL;
    }
    if ( v22 )
    {
      v13 = "NULL";
    }
    WppAutoLogTrace(
      a4,
      4u,
      9u,
      (LPGUID)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
      0x34u,
      &a9,
      8LL,
      &a10,
      4LL,
      &a11,
      4LL,
      &a12,
      4LL,
      v13,
      v18,
      0LL);
  }
}
