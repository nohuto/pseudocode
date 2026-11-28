/*
 * XREFs of ?_OnFlyoutClosing@CLauncherSettingsUI@@AEAAJXZ @ 0x180453140
 * Callers:
 *     ?Dismiss@CLauncherSettingsUI@@UEAAJXZ @ 0x1804523E0 (-Dismiss@CLauncherSettingsUI@@UEAAJXZ.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x180136A38 (SHRegSetDWORDW.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLauncherSettingsUI::_OnFlyoutClosing(CLauncherSettingsUI *this)
{
  int v1; // eax
  int v2; // ebx
  unsigned int v4; // esi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF
  LPITEMIDLIST v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = *((_DWORD *)this + 26);
  v2 = 0;
  if ( *((_DWORD *)this + 25) != v1 )
  {
    v2 = SHRegSetDWORDW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           (const WCHAR *)L"StartMenuAdminTools",
           v1 != 0);
    if ( v2 >= 0 )
    {
      *((_DWORD *)this + 25) = *((_DWORD *)this + 26);
      if ( SHGetKnownFolderIDList(&FOLDERID_CommonAdminTools, 0x4000u, 0LL, &ppidl) >= 0 )
      {
        SHChangeNotify(4096, 0, ppidl, 0LL);
        CoTaskMemFree(ppidl);
      }
      if ( SHGetKnownFolderIDList(&FOLDERID_AdminTools, 0x4000u, 0LL, &v7) >= 0 )
      {
        SHChangeNotify(4096, 0, v7, 0LL);
        CoTaskMemFree(v7);
      }
    }
  }
  v4 = *((_DWORD *)this + 28);
  if ( *((_DWORD *)this + 27) != v4 )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 104LL))(
                           *((_QWORD *)this + 10),
                           v4);
  return (unsigned int)v2;
}
