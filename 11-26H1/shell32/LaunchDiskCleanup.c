/*
 * XREFs of LaunchDiskCleanup @ 0x1802EC724
 * Callers:
 *     ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CC1D4 (-_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180360320 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x180386F1C (-_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     GetDiskCleanupPath @ 0x1802EC6B4 (GetDiskCleanupPath.c)
 */

int __fastcall LaunchDiskCleanup(__int64 a1, int a2)
{
  int result; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v5[264]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v6[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v7[528]; // [rsp+4C0h] [rbp+3C0h] BYREF

  result = GetDiskCleanupPath(v6);
  if ( result )
  {
    if ( (int)StringCchPrintfW(v5, 0x104uLL, v6, (unsigned int)(a2 + 65)) < 0 )
      return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
    if ( (int)PathSeperateArgs(v5, v7, 260LL, 0LL) < 0 )
      return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 1088;
    pExecInfo.lpFile = v5;
    pExecInfo.hwnd = 0LL;
    pExecInfo.lpParameters = (LPCWSTR)v7;
    pExecInfo.lpVerb = 0LL;
    pExecInfo.lpDirectory = 0LL;
    *(_QWORD *)&pExecInfo.nShow = 1LL;
    memset(&pExecInfo.hInstApp, 0, 56);
    result = ShellExecuteExW(&pExecInfo);
    if ( result )
    {
      if ( pExecInfo.hProcess )
        return CloseHandle(pExecInfo.hProcess);
    }
    else
    {
      return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
    }
  }
  return result;
}
