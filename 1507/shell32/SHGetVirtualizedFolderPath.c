/*
 * XREFs of SHGetVirtualizedFolderPath @ 0x1804FFC80
 * Callers:
 *     ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D110 (-_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     SHDoFilesExistForVirtualizedFolder @ 0x1804FFBA4 (SHDoFilesExistForVirtualizedFolder.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x180582BAC (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetVirtualizedFolderPath(LPCWSTR pszPath, char *a2)
{
  HRESULT v4; // ebx
  const WCHAR *NextComponentW; // rax
  WCHAR Dst[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = -2147024809;
  if ( pszPath && PathIsDirectoryW(pszPath) )
  {
    if ( !ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\VirtualStore", Dst, 0x104u) )
      return (unsigned int)ResultFromKnownLastError();
    NextComponentW = PathFindNextComponentW(pszPath);
    v4 = PathCchAppend(Dst, 0x104uLL, NextComponentW);
    if ( v4 >= 0 )
      return (unsigned int)StringCchCopyW(a2, 260LL, (char *)Dst);
  }
  return (unsigned int)v4;
}
