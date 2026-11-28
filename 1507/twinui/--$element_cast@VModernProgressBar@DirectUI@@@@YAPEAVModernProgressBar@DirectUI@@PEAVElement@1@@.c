/*
 * XREFs of ??$element_cast@VModernProgressBar@DirectUI@@@@YAPEAVModernProgressBar@DirectUI@@PEAVElement@1@@Z @ 0x18036AE18
 * Callers:
 *     ?_CreateProgressBar@CTileProgressBarWrapper@@AEAAJPEAVElement@DirectUI@@P6AHPEBX1@Z@Z @ 0x18036B0D0 (-_CreateProgressBar@CTileProgressBarWrapper@@AEAAJPEAVElement@DirectUI@@P6AHPEBX1@Z@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VModernProgressBar@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18036ADB0 (--$IsSubclassOf@VModernProgressBar@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::ModernProgressBar>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::ModernProgressBar>(a1) )
    return a1;
  return v1;
}
