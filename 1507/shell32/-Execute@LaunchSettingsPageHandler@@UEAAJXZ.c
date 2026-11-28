/*
 * XREFs of ?Execute@LaunchSettingsPageHandler@@UEAAJXZ @ 0x1803C9280
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18031B494 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall LaunchSettingsPageHandler::Execute(LaunchSettingsPageHandler *this)
{
  IUnknown *v3; // rcx
  bool v4; // zf
  HMONITOR v5; // rax
  const char *v6; // r9
  HWND phwnd; // [rsp+20h] [rbp-39h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( *((_QWORD *)this + 15) )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    v3 = (IUnknown *)*((_QWORD *)this + 4);
    pExecInfo.cbSize = 112;
    GetWindowFromSite(v3, &phwnd);
    v4 = (*((_BYTE *)this + 40) & 8) == 0;
    pExecInfo.hwnd = phwnd;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = (LPCWSTR)*((_QWORD *)this + 15);
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 256;
    if ( !v4 )
    {
      v5 = MonitorFromPoint(*(POINT *)((char *)this + 48), 0);
      pExecInfo.fMask |= 0x200000u;
      pExecInfo.hIcon = v5;
    }
    if ( ShellExecuteExW(&pExecInfo) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)0x39,
               (__int64)"shell\\shell32\\launchsettingspagehandler.cpp",
               v6);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x28,
      (__int64)"shell\\shell32\\launchsettingspagehandler.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
