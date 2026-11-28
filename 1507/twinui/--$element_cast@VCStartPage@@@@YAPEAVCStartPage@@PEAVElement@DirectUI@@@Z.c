/*
 * XREFs of ??$element_cast@VCStartPage@@@@YAPEAVCStartPage@@PEAVElement@DirectUI@@@Z @ 0x18029DDC8
 * Callers:
 *     ?_Initialize@CLauncherPager@@AEAAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@@Z @ 0x18029EC50 (-_Initialize@CLauncherPager@@AEAAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VCStartPage@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18029DD70 (--$IsSubclassOf@VCStartPage@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CStartPage>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CStartPage>(a1) )
    return a1;
  return v1;
}
