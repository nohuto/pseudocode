/*
 * XREFs of ??$GetTileInterface@UIGridListElement@@@CGridContent@@QEAAPEAUIGridListElement@@I@Z @ 0x1802CB94C
 * Callers:
 *     ?OnVerbExecute@CTileView@@UEAAJAEBUTileVerb@TileVerbs@@W4ClickDevice@TouchButton@DirectUI@@UtagRECT@@@Z @ 0x1802D0480 (-OnVerbExecute@CTileView@@UEAAJAEBUTileVerb@TileVerbs@@W4ClickDevice@TouchButton@DirectUI@@UtagR.c)
 *     ?_UpdateGoldbarAndNewAppsInstalledIndicator@CTileView@@AEAAXI_N@Z @ 0x1802DA9D8 (-_UpdateGoldbarAndNewAppsInstalledIndicator@CTileView@@AEAAXI_N@Z.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ??$element_interface_cast@UIGridListElement@@@@YAPEAUIGridListElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE74 (--$element_interface_cast@UIGridListElement@@@@YAPEAUIGridListElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CGridContent::GetTileInterface<IGridListElement>(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = 0LL;
  if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              a1 + 216,
              (__int64)&v5,
              &v4) >= 0
    && v4 )
  {
    return element_interface_cast<IGridListElement>();
  }
  return v2;
}
