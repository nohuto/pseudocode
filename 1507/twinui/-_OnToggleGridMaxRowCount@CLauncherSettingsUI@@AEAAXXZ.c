/*
 * XREFs of ?_OnToggleGridMaxRowCount@CLauncherSettingsUI@@AEAAXXZ @ 0x18045324C
 * Callers:
 *     ?OnListenedEvent@CLauncherSettingsUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804524D0 (-OnListenedEvent@CLauncherSettingsUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     SHRegSetBOOLW @ 0x1800C7C8C (SHRegSetBOOLW.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CLauncherSettingsUI::_OnToggleGridMaxRowCount(CLauncherSettingsUI *this)
{
  bool v2; // al

  v2 = *((_BYTE *)this + 97) == 0;
  *((_BYTE *)this + 97) = v2;
  if ( SHRegSetBOOLW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
         L"Layout_ShowMaxRows",
         v2) >= 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8));
  if ( *((_BYTE *)this + 97) )
    WinSqmIncrementDWORD(0LL, 8464LL, 1LL);
}
