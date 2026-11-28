/*
 * XREFs of ShellExecuteW @ 0x18014F200
 * Callers:
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1801F3AE0 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?s_ResultTaskDialogCallback@CCheckDiskDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180214D80 (-s_ResultTaskDialogCallback@CCheckDiskDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 *     AdminInfoTaskDialogCallback @ 0x180242B40 (AdminInfoTaskDialogCallback.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x1802CEF5C (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18038B300 (-Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x18040EE4C (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?ControlPanelItem@CShellDispatch@@UEAAJPEAG@Z @ 0x1805285C0 (-ControlPanelItem@CShellDispatch@@UEAAJPEAG@Z.c)
 *     ?OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805D6D00 (-OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

HINSTANCE __stdcall ShellExecuteW(
        HWND hwnd,
        LPCWSTR lpOperation,
        LPCWSTR lpFile,
        LPCWSTR lpParameters,
        LPCWSTR lpDirectory,
        INT nShowCmd)
{
  ULONG v6; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-49h] BYREF

  pExecInfo.fMask = 0;
  pExecInfo.hInstApp = 0LL;
  pExecInfo.lpVerb = lpOperation;
  pExecInfo.hwnd = hwnd;
  pExecInfo.lpFile = lpFile;
  pExecInfo.lpDirectory = lpDirectory;
  pExecInfo.cbSize = 112;
  pExecInfo.lpParameters = lpParameters;
  pExecInfo.nShow = nShowCmd;
  memset_0(&pExecInfo.lpIDList, 0, 0x30uLL);
  v6 = 5120;
  if ( !(unsigned int)IsAppCompatModeEnabled(10LL) )
    v6 = 5376;
  pExecInfo.fMask = v6;
  ShellExecuteExW(&pExecInfo);
  return pExecInfo.hInstApp;
}
