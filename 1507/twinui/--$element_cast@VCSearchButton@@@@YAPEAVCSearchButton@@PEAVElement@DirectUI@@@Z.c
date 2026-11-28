/*
 * XREFs of ??$element_cast@VCSearchButton@@@@YAPEAVCSearchButton@@PEAVElement@DirectUI@@@Z @ 0x18028CBB4
 * Callers:
 *     ?_InitializeAppsHeaderUI@CImmersiveLauncherApps@@AEAAJXZ @ 0x180293154 (-_InitializeAppsHeaderUI@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_InitializeStartHeaderUI@CImmersiveLauncherApps@@AEAAJXZ @ 0x180293964 (-_InitializeStartHeaderUI@CImmersiveLauncherApps@@AEAAJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCSearchButton@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18028CA64 (--$IsSubclassOf@VCSearchButton@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CSearchButton>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CSearchButton>(a1) )
    return a1;
  return v1;
}
