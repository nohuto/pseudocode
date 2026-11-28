/*
 * XREFs of CheckElevatedPermissionToShellItem @ 0x18020A9EC
 * Callers:
 *     CanWriteToFolderItem @ 0x1804D4AC4 (CanWriteToFolderItem.c)
 * Callees:
 *     SHOpenEffectiveToken @ 0x180035A5C (SHOpenEffectiveToken.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CheckElevatedPermissionToShellItem(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  int Error; // ebx
  void *v4; // rcx
  PSID v5; // rdi
  void *v6; // rcx
  PSID pSid; // [rsp+40h] [rbp-29h] BYREF
  LPCWSTR lpFileName; // [rsp+48h] [rbp-21h] BYREF
  HANDLE TokenInformation; // [rsp+50h] [rbp-19h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-11h] BYREF
  DWORD nLengthNeeded; // [rsp+60h] [rbp-9h] BYREF
  ACCESS_MASK AccessMask; // [rsp+68h] [rbp-1h] BYREF
  BOOL AccessStatus; // [rsp+70h] [rbp+7h] BYREF
  DWORD PrivilegeSetLength; // [rsp+74h] [rbp+Bh] BYREF
  BOOL IsMember; // [rsp+78h] [rbp+Fh] BYREF
  DWORD cbSid; // [rsp+7Ch] [rbp+13h] BYREF
  DWORD ReturnLength; // [rsp+80h] [rbp+17h] BYREF
  GENERIC_MAPPING GenericMapping; // [rsp+88h] [rbp+1Fh] BYREF
  DWORD GrantedAccess; // [rsp+98h] [rbp+2Fh] BYREF
  _PRIVILEGE_SET PrivilegeSet; // [rsp+A0h] [rbp+37h] BYREF

  v1 = *a1;
  AccessMask = 1179926;
  Error = (*(__int64 (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v1 + 40))(a1, 2147844096LL, &lpFileName);
  if ( Error >= 0 )
  {
    Error = SHOpenEffectiveToken(v2, 0, &TokenHandle);
    if ( Error < 0 )
    {
LABEL_22:
      CoTaskMemFree((LPVOID)lpFileName);
      return (unsigned int)Error;
    }
    ReturnLength = 8;
    if ( !GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength) )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_21;
    }
    cbSid = 68;
    Error = CTLocalAllocPolicy::Alloc(v4, 64, 0x44uLL, &pSid);
    if ( Error < 0 )
    {
LABEL_19:
      CloseHandle(TokenInformation);
LABEL_21:
      CloseHandle(TokenHandle);
      goto LABEL_22;
    }
    v5 = pSid;
    if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid)
      && CheckTokenMembership(TokenInformation, v5, &IsMember) )
    {
      if ( !IsMember )
      {
        Error = -2147024891;
LABEL_18:
        LocalFree(v5);
        goto LABEL_19;
      }
      nLengthNeeded = 0;
      if ( !GetFileSecurityW(lpFileName, 7u, 0LL, 0, &nLengthNeeded) && GetLastError() == 122 )
      {
        Error = CTLocalAllocPolicy::Alloc(v6, 64, nLengthNeeded, &pSid);
        if ( Error >= 0 )
        {
          GenericMapping.GenericRead = 1179785;
          GenericMapping.GenericWrite = 1179926;
          GenericMapping.GenericExecute = 1179808;
          GenericMapping.GenericAll = 2032127;
          RtlMapGenericMask(&AccessMask, &GenericMapping);
          memset(&PrivilegeSet, 0, sizeof(PrivilegeSet));
          PrivilegeSetLength = 20;
          if ( GetFileSecurityW(lpFileName, 7u, pSid, nLengthNeeded, &nLengthNeeded)
            && AccessCheck(
                 pSid,
                 TokenInformation,
                 AccessMask,
                 &GenericMapping,
                 &PrivilegeSet,
                 &PrivilegeSetLength,
                 &GrantedAccess,
                 &AccessStatus) )
          {
            Error = !AccessStatus;
          }
          else
          {
            Error = ResultFromKnownLastError();
          }
          LocalFree(pSid);
        }
        goto LABEL_18;
      }
    }
    Error = ResultFromKnownLastError();
    goto LABEL_18;
  }
  return (unsigned int)Error;
}
