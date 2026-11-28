/*
 * XREFs of ?_SwitchAccount@UserTileFlyout@@AEAAXXZ @ 0x18030F76C
 * Callers:
 *     ?OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18030E790 (-OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18030EBA0 (-OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     SHRegSetBOOLW @ 0x1800C7C8C (SHRegSetBOOLW.c)
 *     ?_TryRestoreForegroundToLauncher@UserTileFlyout@@AEAAXXZ @ 0x18030F824 (-_TryRestoreForegroundToLauncher@UserTileFlyout@@AEAAXXZ.c)
 */

void __fastcall UserTileFlyout::_SwitchAccount(UserTileFlyout *this)
{
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  UserTileFlyout::_TryRestoreForegroundToLauncher(this);
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\UserSwitch",
          0,
          2u,
          &hKey) )
  {
    SHRegSetBOOLW(hKey, 0LL, L"Enabled", 1);
    RegCloseKey(hKey);
  }
}
