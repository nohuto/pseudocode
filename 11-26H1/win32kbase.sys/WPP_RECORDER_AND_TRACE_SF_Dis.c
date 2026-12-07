/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_Dis
 * Callers:
 *     ?HasCapabilities@tagPROCESSINFO@@QEBA_NW4Win32ProcessCapabilities@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_Dis(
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
        const char *a11)
{
  _UNKNOWN **v11; // rax
  const char *v12; // rbx
  __int64 v13; // rdi
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rax
  const char *v20; // rcx
  bool v21; // zf
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v11 = &retaddr;
  v12 = a11;
  v13 = -1LL;
  v17 = 5LL;
  if ( a2 )
  {
    if ( a11 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a11[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a11;
    if ( !a11 )
    {
      v20 = "NULL";
    }
    LODWORD(v11) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_44da582e87233c504346320daa517244_Traceguids,
                     12LL,
                     &a9,
                     4LL,
                     &a10,
                     8LL,
                     v20,
                     v19,
                     0LL);
  }
  if ( a3 )
  {
    v21 = v12 == 0LL;
    if ( v12 )
    {
      do
      {
        ++v13;
      }
      while ( v12[v13] );
      v17 = v13 + 1;
      v21 = v12 == 0LL;
    }
    if ( v21 )
    {
      v12 = "NULL";
    }
    LODWORD(v11) = WppAutoLogTrace(
                     a4,
                     4u,
                     8u,
                     (LPGUID)&WPP_44da582e87233c504346320daa517244_Traceguids,
                     0xCu,
                     &a9,
                     4LL,
                     &a10,
                     8LL,
                     v12,
                     v17,
                     0LL);
  }
  return (int)v11;
}
