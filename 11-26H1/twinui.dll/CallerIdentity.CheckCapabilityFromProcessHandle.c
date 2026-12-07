/*
 * XREFs of ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z
 * Callers:
 *     ?CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z
 * Callees:
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallerIdentity::CheckCapabilityFromProcessHandle(
        HANDLE ProcessHandle,
        __int64 a2,
        unsigned __int16 *a3,
        bool *a4)
{
  unsigned int v6; // ebx
  signed int Error; // edi
  char *v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp+38h] BYREF

  v6 = 0;
  *(_BYTE *)a3 = 0;
  hObject = 0LL;
  TokenHandle = 0LL;
  if ( OpenProcessToken(ProcessHandle, 0xEu, &TokenHandle) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( DuplicateTokenEx(TokenHandle, 0xCu, 0LL, SecurityImpersonation, TokenImpersonation, &hObject) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
  v8 = (char *)TokenHandle;
  TokenHandle = 0LL;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v8);
  }
  if ( Error < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      25LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
      (const char *)(unsigned int)Error);
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&hObject);
    return (unsigned int)Error;
  }
  else
  {
    *(_BYTE *)a3 = 0;
    LOBYTE(TokenHandle) = 0;
    v9 = CapabilityCheck((__int64)hObject, a2, (__int64)&TokenHandle);
    if ( v9 < 0 )
    {
      v6 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xE,
             (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
             (const char *)(unsigned int)v9);
    }
    else
    {
      *(_BYTE *)a3 = (_BYTE)TokenHandle != 0;
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    return v6;
  }
}
