/*
 * XREFs of _lambda_b67b7d5dcac012ab4aedacbdb7808b0e_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b67b7d5dcac012ab4aedacbdb7808b0e___::Run
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z
 *     ?InternalRelease@?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     memset_0
 */

__int64 __fastcall lambda_b67b7d5dcac012ab4aedacbdb7808b0e_::operator()(const WCHAR *a1)
{
  bool v2; // cc
  HINSTANCE v3; // rax
  const char *v4; // r9
  unsigned int LastError; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]
  int v9; // [rsp+A0h] [rbp+67h] BYREF
  HINSTANCE v10; // [rsp+A8h] [rbp+6Fh] BYREF

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  v2 = *((_QWORD *)a1 + 3) <= 7uLL;
  pExecInfo.lpVerb = L"open";
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 0x4000000;
  pExecInfo.hwnd = 0LL;
  if ( !v2 )
  {
    a1 = *(const WCHAR **)a1;
  }
  pExecInfo.lpFile = a1;
  *(_OWORD *)&pExecInfo.lpParameters = 0LL;
  pExecInfo.nShow = 1;
  pExecInfo.hInstApp = 0LL;
  v10 = 0LL;
  v9 = 0;
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
              (__int64 *)&v10,
              &v9) >= 0 )
  {
    pExecInfo.fMask |= 0x8000000u;
    v3 = v10;
    if ( v10 )
    {
      v3 = v10 + 10;
    }
    pExecInfo.hInstApp = v3;
  }
  if ( ShellExecuteExW(&pExecInfo) )
  {
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1B9,
                  (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
                  v4);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&v10);
  return LastError;
}
