/*
 * XREFs of WPP_SF_DSS @ 0x180387B80
 * Callers:
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x180384410 (-RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellI.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x1803E2BF4 (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_DSS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5, __int64 a6)
{
  const wchar_t *v6; // r10
  __int64 v8; // rcx
  __int64 v9; // rax
  bool v10; // zf
  int v12; // [rsp+60h] [rbp-28h] BYREF

  v6 = a5;
  v12 = a4;
  v8 = -1LL;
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
    v6 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, &v12, 4LL, v6);
}
