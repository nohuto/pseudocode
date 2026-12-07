/*
 * XREFs of WPP_SF_dSS
 * Callers:
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall WPP_SF_dSS(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, const wchar_t *a6)
{
  const wchar_t *v6; // rdx
  const wchar_t *v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rax
  bool v13; // zf
  int v15; // [rsp+60h] [rbp-18h] BYREF

  v6 = a6;
  v8 = a5;
  v9 = -1LL;
  v15 = a4;
  v10 = 10LL;
  if ( a6 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( a6[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10LL;
  }
  if ( !a6 )
  {
    v6 = L"NULL";
  }
  v13 = a5 == 0LL;
  if ( a5 )
  {
    do
    {
      ++v9;
    }
    while ( a5[v9] );
    v10 = 2 * v9 + 2;
    v13 = a5 == 0LL;
  }
  if ( v13 )
  {
    v8 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids,
           18LL,
           (__int64)&v15,
           4LL,
           (__int64)v8,
           v10,
           v6,
           v12,
           0LL);
}
