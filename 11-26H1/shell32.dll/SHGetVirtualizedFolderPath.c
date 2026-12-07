/*
 * XREFs of SHGetVirtualizedFolderPath
 * Callers:
 *     ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ParseWallpaperFilenameForAppcompat
 *     SHDoFilesExistForVirtualizedFolder
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall SHGetVirtualizedFolderPath(LPCWSTR pszPath, unsigned __int16 *a2)
{
  HRESULT v4; // ebx
  const WCHAR *NextComponentW; // rax
  WCHAR Dst[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = -2147024809;
  if ( pszPath && PathIsDirectoryW(pszPath) )
  {
    if ( !ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\VirtualStore", Dst, 0x104u) )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
    NextComponentW = PathFindNextComponentW(pszPath);
    v4 = PathCchAppend(Dst, 0x104uLL, NextComponentW);
    if ( v4 >= 0 )
    {
      return (unsigned int)StringCchCopyW(a2, 0x104uLL, Dst);
    }
  }
  return (unsigned int)v4;
}
