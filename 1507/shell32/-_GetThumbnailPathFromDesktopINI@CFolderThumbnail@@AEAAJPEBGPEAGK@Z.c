/*
 * XREFs of ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x1804426B0
 * Callers:
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18044285C (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHGetPrivateProfileString @ 0x1804E4A80 (SHGetPrivateProfileString.c)
 */

__int64 __fastcall CFolderThumbnail::_GetThumbnailPathFromDesktopINI(
        CFolderThumbnail *this,
        const unsigned __int16 *a2,
        char *a3)
{
  unsigned int v5; // ebx
  unsigned __int64 v7; // [rsp+28h] [rbp-450h]
  WCHAR pszFile[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR pszDest[264]; // [rsp+250h] [rbp-228h] BYREF

  v5 = -2147467259;
  if ( PathCombineW(pszDest, a2, L"desktop.ini") )
  {
    LODWORD(v7) = 260;
    if ( (int)SHGetPrivateProfileString((int)L".ShellClassInfo", (int)L"Logo", 0, (BOOL)pszFile, v7, (__int64)pszDest) >= 0 )
    {
      if ( PathCombineW(pszFile, a2, pszFile) )
        return (unsigned int)StringCchCopyW(a3, 260LL, (char *)pszFile);
    }
  }
  return v5;
}
