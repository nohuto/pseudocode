/*
 * XREFs of ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z
 * Callers:
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ
 * Callees:
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CallerIdentity::CheckCallerCapability(CallerIdentity *this, unsigned __int16 *a2, bool *a3)
{
  HRESULT v5; // eax
  int Error; // ebx
  void *v7; // rcx
  HANDLE v8; // rbx
  char *v9; // rcx
  int v10; // eax
  HANDLE v11; // rcx
  void *v13; // rcx
  void (*v14)(void); // rax
  void *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  void *ppInterface; // [rsp+68h] [rbp+38h] BYREF
  HANDLE ProcessHandle; // [rsp+70h] [rbp+40h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp+48h] BYREF

  *(_BYTE *)a2 = 0;
  ProcessHandle = 0LL;
  ppInterface = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppInterface);
  v5 = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
  Error = v5;
  if ( v5 >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(*(_QWORD *)ppInterface + 24LL))(
              ppInterface,
              4096LL,
              &ProcessHandle);
    if ( Error >= 0 )
    {
      goto LABEL_3;
    }
    v13 = ppInterface;
    if ( ppInterface )
    {
      ppInterface = 0LL;
      v14 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
LABEL_21:
      v14();
      goto LABEL_22;
    }
    goto LABEL_22;
  }
  if ( v5 != -2147417833 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      88LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v5);
    v15 = ppInterface;
    if ( ppInterface )
    {
      ppInterface = 0LL;
      v14 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
      goto LABEL_21;
    }
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      35LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
      (const char *)(unsigned int)Error);
    v11 = ProcessHandle;
    if ( (char *)ProcessHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      return (unsigned int)Error;
    }
    goto LABEL_16;
  }
  ProcessHandle = GetCurrentProcess();
LABEL_3:
  v7 = ppInterface;
  if ( ppInterface )
  {
    ppInterface = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = ProcessHandle;
  *(_BYTE *)a2 = 0;
  hObject = 0LL;
  ppInterface = 0LL;
  if ( OpenProcessToken(v8, 0xEu, &ppInterface) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( DuplicateTokenEx(ppInterface, 0xCu, 0LL, SecurityImpersonation, TokenImpersonation, &hObject) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
  v9 = (char *)ppInterface;
  ppInterface = 0LL;
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v9);
  }
  if ( Error < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      25LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
      (const char *)(unsigned int)Error);
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&hObject);
  }
  else
  {
    *(_BYTE *)a2 = 0;
    LOBYTE(ppInterface) = 0;
    v10 = CapabilityCheck((__int64)hObject, (__int64)this, (__int64)&ppInterface);
    if ( v10 < 0 )
    {
      Error = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xE,
                (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
                (const char *)(unsigned int)v10);
    }
    else
    {
      *(_BYTE *)a2 = (_BYTE)ppInterface != 0;
      Error = 0;
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
  }
  v11 = ProcessHandle;
  if ( (char *)ProcessHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
LABEL_16:
    CloseHandle(v11);
  }
  return (unsigned int)Error;
}
