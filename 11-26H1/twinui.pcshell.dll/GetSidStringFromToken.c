/*
 * XREFs of GetSidStringFromToken
 * Callers:
 *     IsCurrentUserAssignedAccessMultiApp
 *     IsCurrentUserAssignedAccessSingleAppClassicApp
 *     IsUserAssignedAccessSingleApp
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall GetSidStringFromToken(HANDLE TokenHandle, LPWSTR *StringSid)
{
  const char *v4; // r9
  PSID *v5; // rbx
  const char *v6; // r9
  __int64 v7; // rdx
  unsigned int LastError; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SIZE_T cb; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(cb) = 0;
  if ( !GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, (PDWORD)&cb) && GetLastError() != 122 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1D,
             (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
             v4);
  }
  v5 = (PSID *)CoTaskMemAlloc((unsigned int)cb);
  if ( v5 )
  {
    if ( GetTokenInformation(TokenHandle, TokenUser, v5, cb, (PDWORD)&cb) )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)StringSid);
      StringSid[1] = (LPWSTR)-1LL;
      StringSid[2] = (LPWSTR)-1LL;
      if ( ConvertSidToStringSidW(*v5, StringSid) )
      {
        LastError = 0;
        goto LABEL_7;
      }
      v7 = 34LL;
    }
    else
    {
      v7 = 33LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v7,
                  (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
                  v6);
LABEL_7:
    CoTaskMemFree(v5);
    return LastError;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    32LL,
    (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
