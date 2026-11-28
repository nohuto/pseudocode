/*
 * XREFs of ??$element_cast@VCSummaryGridRoot@@@@YAPEAVCSummaryGridRoot@@PEAVElement@DirectUI@@@Z @ 0x180302B3C
 * Callers:
 *     ?DoMethod@CSummaryGridRootGridProxy@@UEAAJHPEAD@Z @ 0x1803035B0 (-DoMethod@CSummaryGridRootGridProxy@@UEAAJHPEAD@Z.c)
 *     ?IsPatternSupported@CSummaryGridRootGridProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180303840 (-IsPatternSupported@CSummaryGridRootGridProvider@@SA_NPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VCSummaryGridRoot@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180302AE4 (--$IsSubclassOf@VCSummaryGridRoot@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CSummaryGridRoot>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CSummaryGridRoot>(a1) )
    return a1;
  return v1;
}
