/*
 * XREFs of ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ
 * Callers:
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z
 *     ?GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z
 * Callees:
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::Feedback::HasPackageQueryCapability(Windows::Internal::Feedback *this)
{
  bool v1; // di
  HRESULT v2; // eax
  int v3; // ebx
  void *v4; // rcx
  int Error; // ebx
  char *v6; // rcx
  int v7; // eax
  bool *v8; // r8
  __int64 result; // rax
  void *v10; // rcx
  void (*v11)(void); // rax
  void *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned __int16 v14; // [rsp+50h] [rbp+20h] BYREF
  void *ppInterface; // [rsp+58h] [rbp+28h] BYREF
  HANDLE ProcessHandle; // [rsp+60h] [rbp+30h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp+38h] BYREF

  v1 = 0;
  ProcessHandle = 0LL;
  LOBYTE(v14) = 0;
  ppInterface = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppInterface);
  v2 = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(*(_QWORD *)ppInterface + 24LL))(
           ppInterface,
           4096LL,
           &ProcessHandle);
    if ( v3 >= 0 )
    {
      goto LABEL_3;
    }
    v10 = ppInterface;
    if ( ppInterface )
    {
      ppInterface = 0LL;
      v11 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
LABEL_24:
      v11();
      goto LABEL_25;
    }
    goto LABEL_25;
  }
  if ( v2 != -2147417833 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      88LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v2);
    v12 = ppInterface;
    if ( ppInterface )
    {
      ppInterface = 0LL;
      v11 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
      goto LABEL_24;
    }
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      35LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
      (const char *)(unsigned int)v3);
    if ( (char *)ProcessHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(ProcessHandle);
    }
    goto LABEL_27;
  }
  ProcessHandle = GetCurrentProcess();
LABEL_3:
  v4 = ppInterface;
  if ( ppInterface )
  {
    ppInterface = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  hObject = 0LL;
  ppInterface = 0LL;
  if ( OpenProcessToken(ProcessHandle, 0xEu, &ppInterface) || (Error = ResultFromKnownLastError(), Error >= 0) )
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
  v6 = (char *)ppInterface;
  ppInterface = 0LL;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v6);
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
    LOBYTE(ppInterface) = 0;
    v7 = CapabilityCheck((__int64)hObject, (__int64)L"packageQuery", (__int64)&ppInterface);
    if ( v7 < 0 )
    {
      Error = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xE,
                (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
                (const char *)(unsigned int)v7);
    }
    else
    {
      v1 = (_BYTE)ppInterface != 0;
      Error = 0;
      LOBYTE(v14) = (_BYTE)ppInterface != 0;
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
  }
  if ( (char *)ProcessHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(ProcessHandle);
  }
  if ( Error >= 0 && v1 )
  {
    return 0LL;
  }
LABEL_27:
  result = CallerIdentity::CheckCallerCapability((CallerIdentity *)L"packageManagement", &v14, v8);
  if ( (int)result >= 0 )
  {
    if ( !(_BYTE)v14 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        96LL,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)0x80070005LL);
      return 2147942405LL;
    }
    return 0LL;
  }
  return result;
}
