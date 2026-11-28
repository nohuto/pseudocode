/*
 * XREFs of WPP_SF_DSS @ 0x1803693D0
 * Callers:
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x18036045C (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x1803B1E50 (-RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellI.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_DSS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, _WORD *a5, _WORD *a6)
{
  __int64 v7; // rdx
  __int64 v9; // rcx
  int v11; // [rsp+60h] [rbp-38h] BYREF

  v7 = -1LL;
  v11 = a4;
  if ( a6 && *a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a6[v9] );
  }
  if ( a5 && *a5 )
  {
    do
      ++v7;
    while ( a5[v7] );
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, &v11);
}
