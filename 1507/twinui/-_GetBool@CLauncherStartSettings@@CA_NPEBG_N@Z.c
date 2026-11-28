/*
 * XREFs of ?_GetBool@CLauncherStartSettings@@CA_NPEBG_N@Z @ 0x18012485C
 * Callers:
 *     ?s_GetDesktopFirst@CLauncherStartSettings@@SA_NXZ @ 0x18012481C (-s_GetDesktopFirst@CLauncherStartSettings@@SA_NXZ.c)
 *     ?s_GetEnableGlobalSearchInApps@CLauncherStartSettings@@SA_NXZ @ 0x18027F1A8 (-s_GetEnableGlobalSearchInApps@CLauncherStartSettings@@SA_NXZ.c)
 *     ?s_GetMakeAllAppsDefault@CLauncherStartSettings@@SA_NXZ @ 0x18027F1E8 (-s_GetMakeAllAppsDefault@CLauncherStartSettings@@SA_NXZ.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 */

char __fastcall CLauncherStartSettings::_GetBool(const WCHAR *a1, char a2, __int64 a3, unsigned int a4)
{
  int v6; // [rsp+48h] [rbp+10h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage\\",
              a1,
              a4,
              &v6) >= 0 )
    return v6 != 0;
  return a2;
}
