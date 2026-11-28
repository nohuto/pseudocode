/*
 * XREFs of ?SwitchTo@CSwitchUserTile@@QEAAJXZ @ 0x18030CE00
 * Callers:
 *     ?OnClicked@CSwitchUserDataEntry@@QEAAJXZ @ 0x18030CD70 (-OnClicked@CSwitchUserDataEntry@@QEAAJXZ.c)
 * Callees:
 *     SHRegSetBOOLW @ 0x1800C7C8C (SHRegSetBOOLW.c)
 *     SHRegSetStringW @ 0x18010F468 (SHRegSetStringW.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x18013DC64 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?IsLogoffRequiredForUserSwitching@@YA_NXZ @ 0x180307628 (-IsLogoffRequiredForUserSwitching@@YA_NXZ.c)
 */

_BOOL8 __fastcall CSwitchUserTile::SwitchTo(CSwitchUserTile *this)
{
  BOOL v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  BYTE *v5; // r9
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  v2 = 1;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\UserSwitch",
          0,
          2u,
          &hKey) )
  {
    v5 = (BYTE *)*((_QWORD *)this + 3);
    if ( v5 )
    {
      SHRegSetStringW(hKey, 0LL, (const WCHAR *)L"UserSID", v5);
      v2 = SHRegSetBOOLW(hKey, 0LL, L"Enabled", 1) < 0;
    }
    RegCloseKey(hKey);
  }
  if ( IsLogoffRequiredForUserSwitching(v4, v3) )
  {
    LogoffWindowsDialog(0LL);
  }
  else if ( !*((_BYTE *)this + 16)
         || *((_DWORD *)this + 5) == -1
         || IsWinStationConnectAndLockDesktopPresent()
         && !(unsigned __int8)WinStationConnectAndLockDesktop(0LL, *((unsigned int *)this + 5)) )
  {
    DisconnectWindowsDialog(0LL);
  }
  return v2;
}
