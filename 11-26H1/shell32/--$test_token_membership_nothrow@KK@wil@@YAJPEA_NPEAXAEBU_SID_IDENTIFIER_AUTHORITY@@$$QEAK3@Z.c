/*
 * XREFs of ??$test_token_membership_nothrow@KK@wil@@YAJPEA_NPEAXAEBU_SID_IDENTIFIER_AUTHORITY@@$$QEAK3@Z @ 0x180267F34
 * Callers:
 *     ?_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180267E90 (-_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall wil::test_token_membership_nothrow<unsigned long,unsigned long>(
        _BYTE *a1,
        __int64 a2,
        int *a3,
        int *a4,
        int *a5)
{
  const char *v6; // r9
  BOOL IsMember; // [rsp+20h] [rbp-28h] BYREF
  __int16 SidToCheck; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+2Ah] [rbp-1Eh]
  __int16 v11; // [rsp+2Eh] [rbp-1Ah]
  int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+34h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0;
  v10 = *a3;
  v11 = *((_WORD *)a3 + 2);
  v12 = *a4;
  SidToCheck = 513;
  IsMember = 0;
  v13 = *a5;
  if ( !CheckTokenMembership(0LL, &SidToCheck, &IsMember) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x27C,
             (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
             v6);
  *a1 = IsMember;
  return 0LL;
}
