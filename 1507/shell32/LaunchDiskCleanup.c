/*
 * XREFs of LaunchDiskCleanup @ 0x18021D654
 * Callers:
 *     ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801FAEF0 (-_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021C384 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180296250 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180296C40 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x1803B50FC (-_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ.c)
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B1048 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     PathSeperateArgs @ 0x18020D464 (PathSeperateArgs.c)
 *     GetDiskCleanupPath @ 0x18021D5E8 (GetDiskCleanupPath.c)
 */

int __fastcall LaunchDiskCleanup(__int64 a1, int a2, char a3)
{
  int result; // eax
  int v6; // eax
  wchar_t *v7; // r8
  HANDLE hProcess; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR sz[264]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v11[264]; // [rsp+2B8h] [rbp+1B0h] BYREF
  char v12[528]; // [rsp+4C8h] [rbp+3C0h] BYREF

  result = GetDiskCleanupPath(v11, 260);
  if ( !result )
    return result;
  v6 = StringCchPrintfW(sz, 260LL, v11, (unsigned int)(a2 + 65));
  if ( v6 < 0 )
    return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
  if ( (a3 & 2) != 0 )
  {
    v7 = L" /LOWDISK";
LABEL_7:
    v6 = StringCchCatW(sz, 260LL, (char *)v7);
    goto LABEL_8;
  }
  if ( (a3 & 4) != 0 )
  {
    v7 = (wchar_t *)L" /VERYLOWDISK";
    goto LABEL_7;
  }
LABEL_8:
  if ( v6 < 0 )
    return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
  if ( (int)PathSeperateArgs(sz, v12, 0x104u, 0LL) < 0 )
    return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
  pExecInfo.hwnd = 0LL;
  pExecInfo.lpVerb = 0LL;
  pExecInfo.lpDirectory = 0LL;
  pExecInfo.hInstApp = 0LL;
  pExecInfo.lpFile = sz;
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1088;
  pExecInfo.lpParameters = (LPCWSTR)v12;
  pExecInfo.nShow = 1;
  memset_0(&pExecInfo.lpIDList, 0, 0x30uLL);
  result = ShellExecuteExW(&pExecInfo);
  if ( !result )
    return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
  hProcess = pExecInfo.hProcess;
  if ( pExecInfo.hProcess )
  {
    if ( (a3 & 8) != 0 )
    {
      SHProcessMessagesUntilEvent((HWND)pExecInfo.hProcess, pExecInfo.hProcess, 0xFFFFFFFF);
      hProcess = pExecInfo.hProcess;
    }
    return CloseHandle(hProcess);
  }
  return result;
}
