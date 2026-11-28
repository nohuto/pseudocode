/*
 * XREFs of ?ShouldAppUseDarkTheme@ImmersiveContextMenuHelper@@YA_NXZ @ 0x18022CB68
 * Callers:
 *     ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z @ 0x1800AD008 (-ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall ImmersiveContextMenuHelper::ShouldAppUseDarkTheme(ImmersiveContextMenuHelper *this)
{
  int BOOLWithREGSAM; // eax
  int v2; // edx
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"AppsUseLightTheme",
                     0,
                     &v4);
  v2 = v4;
  if ( BOOLWithREGSAM < 0 )
    v2 = 0;
  return v2 == 0;
}
