/*
 * XREFs of GetSidStringFromToken
 * Callers:
 *     IsUserAssignedAccessMultiApp
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall GetSidStringFromToken(HANDLE TokenHandle, LPWSTR *StringSid)
{
  PSID *v4; // rdi
  const char *v5; // r9
  __int64 v6; // rdx
  unsigned int LastError; // ebx
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SIZE_T cb; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(cb) = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, (PDWORD)&cb) || GetLastError() == 122 )
  {
    v4 = (PSID *)CoTaskMemAlloc((unsigned int)cb);
    if ( !v4 )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        34LL,
        (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
        (const char *)0x8007000ELL);
      return LastError;
    }
    if ( GetTokenInformation(TokenHandle, TokenUser, v4, cb, (PDWORD)&cb) )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)StringSid);
      StringSid[1] = (LPWSTR)-1LL;
      StringSid[2] = (LPWSTR)-1LL;
      if ( ConvertSidToStringSidW(*v4, StringSid) )
      {
        LastError = 0;
        goto LABEL_6;
      }
      v6 = 36LL;
    }
    else
    {
      v6 = 35LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v6,
                  (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
                  v5);
LABEL_6:
    CoTaskMemFree(v4);
    return LastError;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x1F,
           (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
           v9);
}
