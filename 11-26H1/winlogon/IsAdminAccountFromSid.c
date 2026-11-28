/*
 * XREFs of IsAdminAccountFromSid @ 0x14009CF7C
 * Callers:
 *     GetConnectedAccountUserInfo @ 0x14009C450 (GetConnectedAccountUserInfo.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

_BOOL8 __fastcall IsAdminAccountFromSid(PSID Sid)
{
  BOOL v2; // eax
  BOOL v3; // ebx
  DWORD LastError; // eax
  _SID_NAME_USE peUse; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+44h] [rbp-BCh] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  LPBYTE bufptr; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ReferencedDomainName[264]; // [rsp+270h] [rbp+170h] BYREF

  memset_0(Name, 0, 0x208uLL);
  memset_0(ReferencedDomainName, 0, 0x208uLL);
  peUse = 0;
  cchName = 260;
  cchReferencedDomainName = 260;
  v2 = LookupAccountSidW(0LL, Sid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse);
  v3 = 0;
  if ( v2 )
  {
    bufptr = 0LL;
    if ( !NetUserGetInfo(0LL, Name, 1u, &bufptr) )
    {
      if ( (bufptr[20] & 2) != 0 )
        v3 = (bufptr[40] & 2) == 0;
      NetApiBufferFree(bufptr);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
      LastError);
  }
  return v3;
}
