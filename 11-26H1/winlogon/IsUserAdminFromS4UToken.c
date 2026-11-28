/*
 * XREFs of IsUserAdminFromS4UToken @ 0x14009D228
 * Callers:
 *     GetLockoutUserInfoFromToken @ 0x14009CBDC (GetLockoutUserInfoFromToken.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsUserAdminFromS4UToken(HANDLE TokenHandle)
{
  DWORD LastError; // eax
  BOOL IsMember; // [rsp+20h] [rbp-78h] BYREF
  DWORD cbSid[3]; // [rsp+24h] [rbp-74h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-68h] BYREF

  IsMember = 0;
  cbSid[0] = 68;
  if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, cbSid)
    && !CheckTokenMembership(TokenHandle, pSid, &IsMember)
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
      LastError);
  }
  return IsMember;
}
