/*
 * XREFs of ??$element_cast@VLowResourceVideo@@@@YAPEAVLowResourceVideo@@PEAVElement@DirectUI@@@Z @ 0x180535508
 * Callers:
 *     ?_SetVisibleTile@UserTile@@AEAAXPEAVElement@DirectUI@@_N1@Z @ 0x18010A544 (-_SetVisibleTile@UserTile@@AEAAXPEAVElement@DirectUI@@_N1@Z.c)
 *     ?CreateInstance@LowResourceVideo@@SAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x18053588C (-CreateInstance@LowResourceVideo@@SAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VLowResourceVideo@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1805354B0 (--$IsSubclassOf@VLowResourceVideo@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<LowResourceVideo>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<LowResourceVideo>(a1) )
    return a1;
  return v1;
}
