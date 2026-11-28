/*
 * XREFs of ShellExecuteA @ 0x1802030E0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ShellExecuteExA @ 0x180203170 (ShellExecuteExA.c)
 */

HINSTANCE __stdcall ShellExecuteA(
        HWND hwnd,
        LPCSTR lpOperation,
        LPCSTR lpFile,
        LPCSTR lpParameters,
        LPCSTR lpDirectory,
        INT nShowCmd)
{
  ULONG v6; // ebx
  SHELLEXECUTEINFOA pExecInfo; // [rsp+20h] [rbp-29h] BYREF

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
  ShellExecuteExA(&pExecInfo);
  return pExecInfo.hInstApp;
}
