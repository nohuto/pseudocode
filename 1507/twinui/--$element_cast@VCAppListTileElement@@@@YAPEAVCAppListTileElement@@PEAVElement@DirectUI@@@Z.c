/*
 * XREFs of ??$element_cast@VCAppListTileElement@@@@YAPEAVCAppListTileElement@@PEAVElement@DirectUI@@@Z @ 0x180340FB4
 * Callers:
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x180340D9C (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?GetSQMDataIdForStaticLocation@CQuickAccess@@UEAAJPEAUIShellItem@@PEAK@Z @ 0x180438EF0 (-GetSQMDataIdForStaticLocation@CQuickAccess@@UEAAJPEAUIShellItem@@PEAK@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VCAppListTileElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180340DC8 (--$IsSubclassOf@VCAppListTileElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CAppListTileElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CAppListTileElement>(a1) )
    return a1;
  return v1;
}
