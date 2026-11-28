/*
 * XREFs of ?GetAccentIdAt@CAccentResources@@SAII@Z @ 0x18028DDA0
 * Callers:
 *     ?_GetAccentFromPolicy@CImmersiveLauncherApps@@AEAA_NPEAI@Z @ 0x180292D9C (-_GetAccentFromPolicy@CImmersiveLauncherApps@@AEAA_NPEAI@Z.c)
 *     ?OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804550C0 (-OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 *     ?_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroupState@@@Z @ 0x1804563D8 (-_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroup.c)
 *     ?_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456704 (-_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupS.c)
 *     ?_SelectAccent@CLauncherPersonalizeUI@@AEAAJH@Z @ 0x18045871C (-_SelectAccent@CLauncherPersonalizeUI@@AEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccentResources::GetAccentIdAt(unsigned int a1)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( a1 != -1 )
    return *((unsigned int *)&unk_18068C6C0 + 16 * (unsigned __int64)(a1 < 0x14 ? a1 : 0));
  return result;
}
