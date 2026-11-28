/*
 * XREFs of ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D110
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18023C3B4 (-_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     SHInvokeCommandOnPidl @ 0x1804EEF3C (SHInvokeCommandOnPidl.c)
 *     SHGetVirtualizedFolderPath @ 0x1804FFC80 (SHGetVirtualizedFolderPath.c)
 */

__int64 __fastcall _OnCompatibilityFiles(IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int PathOfFolder; // ebx
  LPCWSTR pszPath; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-228h] BYREF

  PathOfFolder = _GetPathOfFolder(punk, (unsigned __int16 **)&pv);
  if ( PathOfFolder >= 0 )
  {
    PathOfFolder = SHGetVirtualizedFolderPath((LPCWSTR)pv, pszName);
    if ( PathOfFolder >= 0 )
    {
      PathOfFolder = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
      if ( PathOfFolder >= 0 )
      {
        GetWindowFromSite(punk, (HWND *)&pszPath);
        PathOfFolder = SHInvokeCommandOnPidl(pszPath, (DWORD)punk, ppidl, 0LL);
        CoTaskMemFree(ppidl);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)PathOfFolder;
}
