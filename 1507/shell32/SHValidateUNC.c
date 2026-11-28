/*
 * XREFs of SHValidateUNC @ 0x180243190
 * Callers:
 *     ?_TryResolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18006DFC0 (-_TryResolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18050D520 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FindExistingDrv@@YAHPEBGPEAGK@Z @ 0x180241138 (-FindExistingDrv@@YAHPEBGPEAGK@Z.c)
 *     ?_CheckExistingNet@@YAJPEBG0H@Z @ 0x180241E58 (-_CheckExistingNet@@YAJPEBG0H@Z.c)
 *     ?_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z @ 0x180241F18 (-_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z.c)
 */

BOOL __stdcall SHValidateUNC(HWND hwndOwner, PWSTR pszFile, UINT fConnect)
{
  __int64 v3; // r14
  UINT v4; // ebp
  char v5; // r15
  __int64 v8; // rsi
  BOOL v9; // edi
  unsigned int v10; // esi
  int v12; // eax
  WCHAR pszPath[264]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR RemoteName[264]; // [rsp+240h] [rbp-258h] BYREF

  v3 = -1LL;
  v4 = fConnect & 4;
  v5 = fConnect;
  v8 = -1LL;
  do
    ++v8;
  while ( pszFile[v8] );
  v9 = 1;
  v10 = v8 + 1;
  StringCchCopyW((char *)pszPath, 260LL, (char *)pszFile);
  if ( !PathStripToRootW(pszPath) )
  {
    SetLastError(3u);
    return 0;
  }
  if ( (v5 & 1) == 0 )
  {
    v12 = _CheckExistingNet(pszFile, pszPath, v4);
    if ( v12 != 1 )
    {
LABEL_16:
      if ( v12 )
        return 0;
      return v9;
    }
  }
  if ( !v4 && (unsigned int)FindExistingDrv(pszPath, RemoteName) )
    goto LABEL_21;
  if ( (unsigned int)_CheckNetUse(hwndOwner, pszPath, v5, RemoteName) )
    return 0;
  if ( !v4 )
  {
LABEL_21:
    do
      ++v3;
    while ( pszPath[v3] );
    StringCchCatW(RemoteName, 260LL, (char *)&pszFile[v3]);
    StringCchCopyW((char *)pszFile, v10, (char *)RemoteName);
    if ( v10 >= 4 && !pszFile[2] )
      *((_DWORD *)pszFile + 1) = 92;
    v12 = _CheckExistingNet(pszFile, pszPath, 0);
    goto LABEL_16;
  }
  return v9;
}
