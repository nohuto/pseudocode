/*
 * XREFs of _lambda_565cbbba0e8d1f4b622c8ac73f430594_::operator() @ 0x180371EDC
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@UEAAJXZ @ 0x180372330 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@PEAV-$C.c)
 * Callees:
 *     SHRegGetStringExW @ 0x180012058 (SHRegGetStringExW.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z @ 0x180371E0C (--0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ @ 0x180371EB0 (--1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_565cbbba0e8d1f4b622c8ac73f430594_::operator()(__int64 *a1, __int64 a2)
{
  HWND v4; // rsi
  __int64 v5; // r14
  const WCHAR *v6; // rax
  bool v7; // zf
  const WCHAR *v8; // rax
  void *v9; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[80]; // [rsp+B0h] [rbp-50h] BYREF
  volatile signed __int32 *v12[40]; // [rsp+100h] [rbp+0h] BYREF
  _WORD v13[264]; // [rsp+240h] [rbp+140h] BYREF

  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::LauncherTipContextMenuExecuteCommand(
    (CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)v12,
    (const struct CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)(a1 + 1));
  wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)v12,
    (wil::ActivityThreadWatcher *)v11);
  pExecInfo.cbSize = 112;
  v4 = (HWND)SHCreateWorkerWindowW(DefWindowProcW, -3LL, 0LL, 0LL, 0LL, 0LL);
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  v5 = *a1;
  pExecInfo.hwnd = v4;
  pExecInfo.fMask = 256;
  if ( v5 && (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v5 + 40LL))(v5, &v9) >= 0 )
  {
    pExecInfo.fMask |= 0x200000u;
    pExecInfo.hIcon = v9;
  }
  if ( (*(_DWORD *)(a2 + 104) & 0x100) != 0
    && SHRegGetStringExW(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\PowerShell\\3",
         (const WCHAR *)L"ConsoleHostShortcutTarget",
         2u,
         v13,
         0x104u) >= 0 )
  {
    v6 = v13;
  }
  else if ( (*(_BYTE *)(a2 + 104) & 4) != 0 )
  {
    v6 = *(const WCHAR **)(a2 + 56);
  }
  else
  {
    v6 = *(const WCHAR **)(a2 + 32);
  }
  v7 = *((_BYTE *)a1 + 328) == 0;
  pExecInfo.lpFile = v6;
  v8 = (const WCHAR *)L"runas";
  if ( v7 )
    v8 = *(const WCHAR **)(a2 + 80);
  pExecInfo.lpVerb = v8;
  pExecInfo.nShow = 10;
  ShellExecuteExW(&pExecInfo);
  if ( v4 )
    DestroyWindow(v4);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v12, 0);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand(v12);
}
