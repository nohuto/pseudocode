/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qSSS @ 0x180019438
 * Callers:
 *     HidpWppDumpFdo @ 0x18001AEE8 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_qSSS(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        char a9,
        const wchar_t *a10,
        const wchar_t *a11,
        const wchar_t *a12)
{
  const wchar_t *v12; // rbx
  const wchar_t *v13; // rsi
  __int64 v14; // rdi
  const wchar_t *v15; // r14
  __int64 v18; // rbp
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  bool v25; // zf
  char *v26; // [rsp+20h] [rbp-78h]

  v12 = a12;
  v13 = a11;
  v14 = -1LL;
  v15 = a10;
  v18 = 10LL;
  if ( a2 )
  {
    if ( a12 )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( a12[v19] );
    }
    if ( a11 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( a11[v20] );
    }
    if ( a10 )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( a10[v21] );
    }
    v26 = &a9;
    ((void (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids);
  }
  if ( a3 )
  {
    if ( v12 )
    {
      v22 = -1LL;
      do
        ++v22;
      while ( v12[v22] );
    }
    if ( !v12 )
      v12 = L"NULL";
    if ( v13 )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( v13[v23] );
      v24 = 2 * v23 + 2;
    }
    else
    {
      v24 = 10LL;
    }
    if ( !v13 )
      v13 = L"NULL";
    v25 = v15 == 0LL;
    if ( v15 )
    {
      do
        ++v14;
      while ( v15[v14] );
      v18 = 2 * v14 + 2;
      v25 = v15 == 0LL;
    }
    if ( v25 )
      v15 = L"NULL";
    LOWORD(v26) = 82;
    WppAutoLogTrace(
      a4,
      4LL,
      2LL,
      &WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
      (_DWORD)v26,
      &a9,
      8LL,
      v15,
      v18,
      v13,
      v24,
      v12);
  }
}
