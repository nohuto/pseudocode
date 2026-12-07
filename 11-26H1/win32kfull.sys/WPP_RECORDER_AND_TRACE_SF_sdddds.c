/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sdddds
 * Callers:
 *     xxxSBTrackInit
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_sdddds(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        char a10,
        char a11,
        char a12,
        char a13,
        const char *a14)
{
  _UNKNOWN **v14; // rax
  const char *v15; // rbx
  __int64 v16; // rdi
  const char *v17; // rsi
  __int64 v20; // rbp
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  bool v25; // zf
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h] BYREF

  v14 = &retaddr;
  v15 = a14;
  v16 = -1LL;
  v17 = a9;
  v20 = 5LL;
  if ( a2 )
  {
    if ( a14 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a14[v21] );
    }
    if ( a9 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a9[v22] );
    }
    LODWORD(v14) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids);
  }
  if ( a3 )
  {
    if ( v15 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( v15[v23] );
      v24 = v23 + 1;
    }
    else
    {
      v24 = 5LL;
    }
    if ( !v15 )
    {
      v15 = "NULL";
    }
    v25 = a9 == 0LL;
    if ( a9 )
    {
      do
      {
        ++v16;
      }
      while ( a9[v16] );
      v20 = v16 + 1;
      v25 = a9 == 0LL;
    }
    if ( v25 )
    {
      v17 = "NULL";
    }
    LODWORD(v14) = WppAutoLogTrace(
                     a4,
                     4u,
                     9u,
                     (LPGUID)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
                     0x40u,
                     v17,
                     v20,
                     &a10,
                     4LL,
                     &a11,
                     4LL,
                     &a12,
                     4LL,
                     &a13,
                     4LL,
                     v15,
                     v24,
                     0LL);
  }
  return (int)v14;
}
