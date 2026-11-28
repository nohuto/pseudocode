/*
 * XREFs of WPP_SF_dSS @ 0x180425014
 * Callers:
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x180424A9C (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_dSS(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, __int64 a6)
{
  const wchar_t *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  bool v10; // zf
  int v12; // [rsp+60h] [rbp-18h] BYREF

  v7 = a5;
  v8 = -1LL;
  v12 = a4;
  if ( a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(a6 + 2 * v9) );
  }
  v10 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v8;
    while ( a5[v8] );
    v10 = a5 == 0LL;
  }
  if ( v10 )
    v7 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids, 18LL, &v12, 4LL, v7);
}
