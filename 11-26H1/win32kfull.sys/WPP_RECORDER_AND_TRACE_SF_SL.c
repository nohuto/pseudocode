/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_SL
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_SL(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        ...)
{
  _UNKNOWN **v9; // rax
  const char *v10; // rbx
  __int64 v11; // rdi
  __int64 v15; // rsi
  bool v16; // zf
  __int64 v17; // rax
  __int64 v18; // rax
  const char *v19; // rcx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF
  va_list va; // [rsp+B8h] [rbp+50h] BYREF

  va_start(va, a9);
  v9 = &retaddr;
  v10 = a9;
  v11 = -1LL;
  v15 = 10LL;
  if ( a2 )
  {
    if ( a9 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( *(_WORD *)&a9[2 * v17] );
      v18 = 2 * v17 + 2;
    }
    else
    {
      v18 = 10LL;
    }
    v19 = a9;
    if ( !a9 )
    {
      v19 = L"NULL";
    }
    LODWORD(v9) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_83de95121a0239a064d552f3d72a58e7_Traceguids,
                    26LL,
                    v19,
                    v18,
                    va,
                    4LL,
                    0LL);
  }
  if ( a3 )
  {
    v16 = a9 == 0LL;
    if ( a9 )
    {
      do
      {
        ++v11;
      }
      while ( *(_WORD *)&a9[2 * v11] );
      v15 = 2 * v11 + 2;
      v16 = a9 == 0LL;
    }
    if ( v16 )
    {
      v10 = L"NULL";
    }
    LODWORD(v9) = WppAutoLogTrace(
                    a4,
                    4u,
                    3u,
                    (LPGUID)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids,
                    0x1Au,
                    v10,
                    v15,
                    va,
                    4LL,
                    0LL);
  }
  return (int)v9;
}
