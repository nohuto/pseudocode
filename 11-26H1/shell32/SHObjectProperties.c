/*
 * XREFs of SHObjectProperties @ 0x180279C10
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     ShowMountedVolumeProperties @ 0x180279D7C (ShowMountedVolumeProperties.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

BOOL __stdcall SHObjectProperties(HWND hwnd, DWORD shopObjectType, PCWSTR pszObjectName, PCWSTR pszPropertyPage)
{
  DWORD v7; // edx
  DWORD v8; // edx
  HRESULT v9; // ebx
  int v10; // edi
  BOOL v12; // ebx
  LPITEMIDLIST pidl[2]; // [rsp+30h] [rbp-49h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-39h] BYREF

  pidl[0] = 0LL;
  v7 = (shopObjectType & 7) - 1;
  if ( !v7 )
  {
    ParsePrinterName(pszObjectName, pidl);
LABEL_9:
    if ( pidl[0] )
    {
      pExecInfo.cbSize = 112;
      pExecInfo.lpVerb = L"properties";
      pExecInfo.fMask = 12;
      pExecInfo.hwnd = hwnd;
      pExecInfo.lpFile = 0LL;
      pExecInfo.lpParameters = pszPropertyPage;
      pExecInfo.lpDirectory = 0LL;
      *(_QWORD *)&pExecInfo.nShow = 1LL;
      pExecInfo.hInstApp = 0LL;
      pExecInfo.lpIDList = pidl[0];
      memset(&pExecInfo.lpClass, 0, 40);
      v12 = ShellExecuteExW(&pExecInfo);
      ILFree(pidl[0]);
      return v12;
    }
    return 0;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    ILCreateFromPathEx(pszObjectName, 0LL, 2LL, pidl, 0LL);
    goto LABEL_9;
  }
  if ( v8 != 2 )
    return 0;
  v9 = SHCoInitialize();
  v10 = ShowMountedVolumeProperties((unsigned __int16 *)pszObjectName, hwnd);
  if ( !v9 )
    CoUninitialize();
  return v10;
}
