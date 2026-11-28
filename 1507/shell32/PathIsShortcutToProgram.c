/*
 * XREFs of PathIsShortcutToProgram @ 0x18021DE0C
 * Callers:
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1802B9C58 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 * Callees:
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 *     PathIsEqualOrSubFolder @ 0x180087FF0 (PathIsEqualOrSubFolder.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetPathFromLinkFile @ 0x18020BD18 (GetPathFromLinkFile.c)
 *     PathIsShortcut @ 0x18020D404 (PathIsShortcut.c)
 */

__int64 __fastcall PathIsShortcutToProgram(const WCHAR *a1)
{
  unsigned int v2; // ebx
  int PathFromLinkFile; // eax
  int v4; // esi
  LPWSTR FileNameW; // rax
  DWORD v6; // r14d
  DWORD v7; // edx
  const WCHAR *v8; // r15
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cchValueName; // [rsp+54h] [rbp-B4h] BYREF
  DWORD Type[4]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+278h] [rbp+170h] BYREF
  WCHAR psz2[264]; // [rsp+488h] [rbp+380h] BYREF

  v2 = 0;
  if ( (unsigned int)PathIsShortcut(a1, 0xFFFFFFFF) )
  {
    PathFromLinkFile = GetPathFromLinkFile((__int64)a1, (char *)pszPath);
    if ( PathFromLinkFile )
    {
      if ( PathFromLinkFile == 1 )
        return pszPath[0] != 0;
    }
    else if ( PathIsExe_0(pszPath) )
    {
      hKey = 0LL;
      v4 = 0;
      if ( RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\App Management\\System Programs",
             0,
             1u,
             &hKey) )
      {
        goto LABEL_21;
      }
      cbData = 520;
      cchValueName = 260;
      FileNameW = PathFindFileNameW(pszPath);
      v6 = 0;
      v7 = 0;
      v8 = FileNameW;
      while ( !RegEnumValueW(hKey, v7, ValueName, &cchValueName, 0LL, Type, (LPBYTE)psz2, &cbData) )
      {
        if ( Type[0] == 1 && !StrCmpIW(v8, psz2) )
        {
          v4 = 1;
          break;
        }
        ++v6;
        cbData = 520;
        v7 = v6;
        cchValueName = 260;
      }
      RegCloseKey(hKey);
      if ( !v4 )
      {
LABEL_21:
        if ( SHGetSpecialFolderPathW(0LL, ValueName, 38, 0) && PathIsEqualOrSubFolder(ValueName, pszPath) )
          return 1;
      }
    }
  }
  return v2;
}
