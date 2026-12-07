/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_ss
 * Callers:
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_ss(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        const char *a10)
{
  _UNKNOWN **v10; // rax
  const char *v11; // rbx
  const char *v12; // rdi
  __int64 v13; // rsi
  __int64 v17; // rax
  __int64 v18; // r8
  const char *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  const char *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rsi
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v10 = &retaddr;
  v11 = a10;
  v12 = a9;
  v13 = -1LL;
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
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a10;
    if ( !a10 )
    {
      v19 = "NULL";
    }
    if ( a9 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a9[v20] );
      v21 = v20 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    v22 = a9;
    if ( !a9 )
    {
      v22 = "NULL";
    }
    LODWORD(v10) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
                     91LL,
                     v22,
                     v21,
                     v19,
                     v18,
                     0LL);
  }
  if ( a3 )
  {
    if ( a10 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a10[v23] );
      v24 = v23 + 1;
    }
    else
    {
      v24 = 5LL;
    }
    if ( !a10 )
    {
      v11 = "NULL";
    }
    if ( a9 )
    {
      do
      {
        ++v13;
      }
      while ( a9[v13] );
      v25 = v13 + 1;
    }
    else
    {
      v25 = 5LL;
    }
    if ( !a9 )
    {
      v12 = "NULL";
    }
    LODWORD(v10) = WppAutoLogTrace(
                     a4,
                     5u,
                     1u,
                     (LPGUID)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
                     0x5Bu,
                     v12,
                     v25,
                     v11,
                     v24,
                     0LL);
  }
  return (int)v10;
}
