/*
 * XREFs of WPP_SF_dS @ 0x1802D191C
 * Callers:
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x1802C2B28 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_dS(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  int v9; // [rsp+50h] [rbp-18h] BYREF

  v9 = a4;
  v6 = a5;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
  }
  if ( !a5 )
    v6 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, 62LL, &v9, 4LL, v6);
}
