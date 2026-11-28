/*
 * XREFs of ?IsKeyDown@@YAHH@Z @ 0x18028F28C
 * Callers:
 *     ?HandleMessage@CImmersiveLauncherApps@@UEAAJW4MESSAGE_HANDLER_MESSAGE_TYPE@@I_K_JPEA_J@Z @ 0x18028E120 (-HandleMessage@CImmersiveLauncherApps@@UEAAJW4MESSAGE_HANDLER_MESSAGE_TYPE@@I_K_JPEA_J@Z.c)
 *     ?_GetSearchModifierKeys@CImmersiveLauncherApps@@AEBA?AW4SEARCH_MODIFIER_KEYS@@XZ @ 0x180292DF4 (-_GetSearchModifierKeys@CImmersiveLauncherApps@@AEBA-AW4SEARCH_MODIFIER_KEYS@@XZ.c)
 *     ?_OnListenedSearchBoxEvent@CImmersiveLauncherApps@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1802941A4 (-_OnListenedSearchBoxEvent@CImmersiveLauncherApps@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsKeyDown(int a1)
{
  return GetKeyState(a1) < 0;
}
