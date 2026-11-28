/*
 * XREFs of ?IsAdmin@@YA_NPEAX@Z @ 0x140097F7C
 * Callers:
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x1400667B0 (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x14003F484 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x14004ED00 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

bool __fastcall IsAdmin(HANDLE hExistingToken)
{
  DWORD LastError; // eax
  unsigned __int16 v3; // dx
  bool v4; // bl
  DWORD v5; // eax
  DWORD v6; // eax
  unsigned __int16 v7; // dx
  BOOL IsMember; // [rsp+30h] [rbp-39h] BYREF
  void *TokenInformation; // [rsp+38h] [rbp-31h] BYREF
  DWORD cbSid; // [rsp+40h] [rbp-29h] BYREF
  HANDLE phNewToken; // [rsp+48h] [rbp-21h] BYREF
  HANDLE TokenHandle[2]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE pSid[80]; // [rsp+60h] [rbp-9h] BYREF

  TokenHandle[0] = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    TokenHandle,
    0LL);
  if ( !DuplicateTokenEx(hExistingToken, 0x2000Cu, 0LL, SecurityImpersonation, TokenImpersonation, TokenHandle) )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    LastError = GetLastError();
    v3 = 133;
    goto LABEL_11;
  }
  cbSid = 68;
  if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    LastError = GetLastError();
    v3 = 134;
LABEL_11:
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v3,
      (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
      LastError);
LABEL_21:
    v4 = 0;
    goto LABEL_35;
  }
  IsMember = 0;
  if ( !CheckTokenMembership(TokenHandle[0], pSid, &IsMember) || !IsMember )
  {
    TokenInformation = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &TokenInformation,
      0LL);
    if ( !GetTokenInformation(TokenHandle[0], TokenLinkedToken, &TokenInformation, 8u, &cbSid) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x87u,
          (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
          v5);
      }
      goto LABEL_20;
    }
    phNewToken = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &phNewToken,
      0LL);
    if ( DuplicateTokenEx(TokenInformation, 0x2000Cu, 0LL, SecurityImpersonation, TokenImpersonation, &phNewToken) )
    {
      if ( CheckTokenMembership(phNewToken, pSid, &IsMember) )
      {
        v4 = IsMember;
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phNewToken);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenInformation);
        goto LABEL_35;
      }
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_33;
      }
      v6 = GetLastError();
      v7 = 137;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_33;
      }
      v6 = GetLastError();
      v7 = 136;
    }
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v7, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v6);
LABEL_33:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phNewToken);
LABEL_20:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenInformation);
    goto LABEL_21;
  }
  v4 = 1;
LABEL_35:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(TokenHandle);
  return v4;
}
