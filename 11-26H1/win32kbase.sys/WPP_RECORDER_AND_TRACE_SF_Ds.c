/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_Ds
 * Callers:
 *     Win32JobObject::_anonymous_namespace_::SetRestrictedFlags
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_Ds(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        const char *a10)
{
  const char *v10; // rbx
  __int64 v11; // rdi
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rax
  const char *v18; // rcx
  bool v19; // zf

  v10 = a10;
  v11 = -1LL;
  v15 = 5LL;
  if ( a2 )
  {
    if ( a10 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a10[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a10;
    if ( !a10 )
    {
      v18 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_7e9e0062906337f0d6c257ef3fadb387_Traceguids,
      12LL,
      &a9,
      4LL,
      v18,
      v17,
      0LL);
  }
  if ( a3 )
  {
    v19 = v10 == 0LL;
    if ( v10 )
    {
      do
      {
        ++v11;
      }
      while ( v10[v11] );
      v15 = v11 + 1;
      v19 = v10 == 0LL;
    }
    if ( v19 )
    {
      v10 = "NULL";
    }
    WppAutoLogTrace(
      a4,
      4u,
      0xEu,
      (LPGUID)&WPP_7e9e0062906337f0d6c257ef3fadb387_Traceguids,
      0xCu,
      &a9,
      4LL,
      v10,
      v15,
      0LL);
  }
}
