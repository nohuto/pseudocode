/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqDdS
 * Callers:
 *     RIMOnAsyncWorkItemNotification
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_qqDdS(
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
        const wchar_t *a13)
{
  const wchar_t *v13; // rdi
  __int64 v16; // rbx
  __int64 v17; // rsi
  bool v18; // zf
  __int64 v19; // rax
  __int64 v20; // rdx
  const wchar_t *v21; // rax

  v13 = a13;
  v16 = -1LL;
  v17 = 10LL;
  if ( a2 )
  {
    if ( a13 )
    {
      v19 = -1LL;
      do
      {
        v18 = a13[++v19] == 0;
      }
      while ( !v18 );
      v20 = 2 * v19 + 2;
    }
    else
    {
      v20 = 10LL;
    }
    v21 = a13;
    if ( !a13 )
    {
      v21 = L"NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      156LL,
      &a9,
      8LL,
      &a10,
      8LL,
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
    v18 = v13 == 0LL;
    if ( v13 )
    {
      do
      {
        v18 = v13[++v16] == 0;
      }
      while ( !v18 );
      v17 = 2 * v16 + 2;
      v18 = v13 == 0LL;
    }
    if ( v18 )
    {
      v13 = L"NULL";
    }
    WppAutoLogTrace(
      a4,
      4u,
      1u,
      (LPGUID)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      0x9Cu,
      &a9,
      8LL,
      &a10,
      8LL,
      &a11,
      4LL,
      &a12,
      4LL,
      v13,
      v17,
      0LL);
  }
}
