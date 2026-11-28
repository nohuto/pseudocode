/*
 * XREFs of ?SetTokenAclOnFile@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z @ 0x18000B6B0
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 *     ??1?$ScopeExitFn@V_lambda_533d2e1ac8950178f9b2b7c8cf4555f2_@@@details@wil@@QEAA@XZ @ 0x18005B4B4 (--1-$ScopeExitFn@V_lambda_533d2e1ac8950178f9b2b7c8cf4555f2_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::SetTokenAclOnFile(
        HANDLE TokenHandle,
        HANDLE handle,
        __int64 a3,
        char a4,
        enum _ACCESS_MODE a5)
{
  DWORD SecurityInfo; // eax
  unsigned int v8; // ebx
  wil *v9; // rcx
  __int64 result; // rax
  LPWCH *v11; // rbx
  LPWCH *v12; // rdi
  const char *v13; // r9
  unsigned int LastErrorPreRelease; // edi
  DWORD v15; // eax
  unsigned int v16; // edi
  DWORD v17; // eax
  unsigned int v18; // edi
  unsigned int ReturnLength; // [rsp+20h] [rbp-98h]
  unsigned int ReturnLengtha; // [rsp+20h] [rbp-98h]
  unsigned int ReturnLengthb; // [rsp+20h] [rbp-98h]
  HLOCAL hMem; // [rsp+40h] [rbp-78h] BYREF
  PACL NewAcl; // [rsp+48h] [rbp-70h] BYREF
  PACL OldAcl[3]; // [rsp+50h] [rbp-68h] BYREF
  _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+D8h] [rbp+20h] BYREF

  LOBYTE(TokenInformationLength) = a4;
  OldAcl[1] = (PACL)-2LL;
  try
  {
    OldAcl[0] = 0LL;
    hMem = 0LL;
    SecurityInfo = GetSecurityInfo(handle, SE_FILE_OBJECT, 4u, 0LL, 0LL, OldAcl, 0LL, &hMem);
    if ( SecurityInfo )
    {
      v8 = wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             (void *)0x148,
             (unsigned int)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
             (const char *)SecurityInfo,
             ReturnLength);
      v9 = (wil *)hMem;
      if ( hMem )
        LocalFree(hMem);
      result = v8;
    }
    else
    {
      TokenInformationLength = 0;
      v11 = 0LL;
      OldAcl[2] = 0LL;
      if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) || GetLastError() == 122 )
      {
        v12 = (LPWCH *)operator new[](TokenInformationLength);
        if ( v12 )
        {
          operator delete[](0LL);
          v11 = v12;
        }
        if ( GetTokenInformation(TokenHandle, TokenUser, v11, TokenInformationLength, &TokenInformationLength) )
        {
          memset_0(&pListOfExplicitEntries.grfAccessMode, 0, 0x2CuLL);
          pListOfExplicitEntries.grfAccessPermissions = 0x10000000;
          pListOfExplicitEntries.grfAccessMode = REVOKE_ACCESS;
          pListOfExplicitEntries.grfInheritance = 3;
          pListOfExplicitEntries.Trustee.pMultipleTrustee = 0LL;
          pListOfExplicitEntries.Trustee.MultipleTrusteeOperation = NO_MULTIPLE_TRUSTEE;
          pListOfExplicitEntries.Trustee.TrusteeForm = TRUSTEE_IS_SID;
          pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_USER;
          pListOfExplicitEntries.Trustee.ptstrName = *v11;
          NewAcl = 0LL;
          v15 = SetEntriesInAclW(1u, &pListOfExplicitEntries, OldAcl[0], &NewAcl);
          if ( v15 )
          {
            v16 = wil::details::in1diag3::Return_Win32PreRelease(
                    retaddr,
                    (void *)0x16D,
                    (unsigned int)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                    (const char *)v15,
                    ReturnLengtha);
            if ( NewAcl )
              LocalFree(NewAcl);
            operator delete[](v11);
            v9 = (wil *)hMem;
            if ( hMem )
              LocalFree(hMem);
            result = v16;
          }
          else
          {
            v17 = SetSecurityInfo(handle, SE_FILE_OBJECT, 4u, 0LL, 0LL, NewAcl, 0LL);
            if ( v17 )
            {
              v18 = wil::details::in1diag3::Return_Win32PreRelease(
                      retaddr,
                      (void *)0x170,
                      (unsigned int)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                      (const char *)v17,
                      ReturnLengthb);
              if ( NewAcl )
                LocalFree(NewAcl);
              operator delete[](v11);
              v9 = (wil *)hMem;
              if ( hMem )
                LocalFree(hMem);
              result = v18;
            }
            else
            {
              if ( NewAcl )
                LocalFree(NewAcl);
              operator delete[](v11);
              v9 = (wil *)hMem;
              if ( hMem )
                LocalFree(hMem);
              result = 0LL;
            }
          }
        }
        else
        {
          LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                  retaddr,
                                  (void *)0x157,
                                  (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                                  v13);
          operator delete[](v11);
          v9 = (wil *)hMem;
          if ( hMem )
            LocalFree(hMem);
          result = LastErrorPreRelease;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x152,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)0x80004005LL);
        operator delete[](0LL);
        v9 = (wil *)hMem;
        if ( hMem )
          LocalFree(hMem);
        result = 2147500037LL;
      }
    }
  }
  catch ( ... )
  {
    TokenInformationLength = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x174,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)TokenInformationLength);
    return TokenInformationLength;
  }
  return result;
}
