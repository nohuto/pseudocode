/*
 * XREFs of ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x180535634
 * Callers:
 *     SHDeleteDataFileForUser @ 0x180535DBC (SHDeleteDataFileForUser.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetTokenHandle@@YAJPEAPEAX@Z @ 0x18053548C (-_GetTokenHandle@@YAJPEAPEAX@Z.c)
 *     ?_SetDeletePrivilegeOnFile@@YAJPEBGPEAX@Z @ 0x18053551C (-_SetDeletePrivilegeOnFile@@YAJPEBGPEAX@Z.c)
 */

__int64 __fastcall _TakeDeletePrivilegeOnFile(LPCWSTR lpFileName)
{
  PSID *v2; // rdi
  signed int Error; // ebx
  PSID v4; // rdx
  signed int v5; // eax
  DWORD TokenInformationLength; // [rsp+30h] [rbp-19h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-11h] BYREF
  _OWORD pSecurityDescriptor[2]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v10; // [rsp+60h] [rbp+17h]
  _TOKEN_PRIVILEGES NewState; // [rsp+68h] [rbp+1Fh] BYREF

  TokenHandle = 0LL;
  v2 = 0LL;
  Error = _GetTokenHandle(&TokenHandle);
  if ( Error >= 0 )
  {
    TokenInformationLength = 0;
    GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
    if ( !TokenInformationLength )
      goto LABEL_5;
    v2 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
    if ( !v2 )
    {
      Error = -2147024882;
      goto LABEL_15;
    }
    if ( !GetTokenInformation(TokenHandle, TokenUser, v2, TokenInformationLength, &TokenInformationLength) )
    {
LABEL_5:
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_15;
    }
    Error = _SetDeletePrivilegeOnFile(lpFileName, *v2);
    if ( Error < 0 )
    {
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Luid = (LUID)9LL;
      NewState.Privileges[0].Attributes = 2;
      if ( AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0x10u, 0LL, 0LL)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v4 = *v2;
        v10 = 0LL;
        memset(pSecurityDescriptor, 0, sizeof(pSecurityDescriptor));
        if ( SetSecurityDescriptorOwner(pSecurityDescriptor, v4, 0)
          && SetFileSecurityW(lpFileName, 1u, pSecurityDescriptor) )
        {
          v5 = _SetDeletePrivilegeOnFile(lpFileName, *v2);
        }
        else
        {
          v5 = ResultFromKnownLastError();
        }
        Error = v5;
      }
    }
  }
LABEL_15:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  LocalFree(v2);
  return (unsigned int)Error;
}
