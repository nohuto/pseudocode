/*
 * XREFs of ?QueryStartMenuUserSetting@@YA_NXZ @ 0x1801559D0
 * Callers:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x180138668 (-IsStartMenuEnabled@@YA_NXZ.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     ?SetStartMenuUserSetting@@YAJ_N@Z @ 0x1805950CC (-SetStartMenuUserSetting@@YAJ_N@Z.c)
 */

bool __fastcall QueryStartMenuUserSetting(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r9
  int v5; // edi
  __int64 v7; // r9
  __int64 v8; // r9
  HKEY v9; // rcx
  HKEY hKey; // [rsp+50h] [rbp+20h] BYREF
  int v11; // [rsp+58h] [rbp+28h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              L"EnableStartMenu",
              a4,
              &hKey) >= 0 )
    goto LABEL_2;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"AllowStartMenuToDefaultOn",
              v4,
              &v11) >= 0
    && v11 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"EnableStartMenu",
                v7,
                &hKey) < 0
      && (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                L"StoreAppsOnTaskbar",
                v8,
                &hKey) < 0 )
    {
LABEL_2:
      v5 = (int)hKey;
      return v5 != 0;
    }
    v5 = (int)hKey;
  }
  else
  {
    v5 = 0;
  }
  if ( (int)SetStartMenuUserSetting(v5 != 0) >= 0 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", 0, 2u, &hKey) )
      RegDeleteValueW(hKey, L"AllowStartMenuToDefaultOn");
    v9 = hKey;
    hKey = 0LL;
    if ( v9 )
      RegCloseKey(v9);
  }
  return v5 != 0;
}
