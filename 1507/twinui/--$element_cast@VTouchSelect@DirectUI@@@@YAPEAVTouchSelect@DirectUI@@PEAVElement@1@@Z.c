/*
 * XREFs of ??$element_cast@VTouchSelect@DirectUI@@@@YAPEAVTouchSelect@DirectUI@@PEAVElement@1@@Z @ 0x18028CBE8
 * Callers:
 *     ?_DelayInitializeSortDropdown@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802927F0 (-_DelayInitializeSortDropdown@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_OnLauncherSettingsChanged@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294140 (-_OnLauncherSettingsChanged@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_SetUpAndInitializeFileFilterDropdown@CSaveActionBar@@AEAAJXZ @ 0x180436FE8 (-_SetUpAndInitializeFileFilterDropdown@CSaveActionBar@@AEAAJXZ.c)
 *     ?_CreateAndInitializeCommandBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180441EB0 (-_CreateAndInitializeCommandBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452CD4 (-_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VTouchSelect@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18028CABC (--$IsSubclassOf@VTouchSelect@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::TouchSelect>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::TouchSelect>(a1) )
    return a1;
  return v1;
}
