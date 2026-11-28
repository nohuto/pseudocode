/*
 * XREFs of ??$element_cast@VCCommandButton@@@@YAPEAVCCommandButton@@PEAVElement@DirectUI@@@Z @ 0x18010F8C4
 * Callers:
 *     ?_AdjustButtonHeight@CCommandBar@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18010CEE8 (-_AdjustButtonHeight@CCommandBar@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateButton@CCommandBar@@AEAAJAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z @ 0x18010D214 (-_CreateButton@CCommandBar@@AEAAJAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVElement@Dire.c)
 *     ?_EnsureCustomizeButton@CCommandBar@@AEAAJXZ @ 0x18010D260 (-_EnsureCustomizeButton@CCommandBar@@AEAAJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCCommandButton@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18010F8F8 (--$IsSubclassOf@VCCommandButton@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CCommandButton>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CCommandButton>() )
    return a1;
  return v1;
}
