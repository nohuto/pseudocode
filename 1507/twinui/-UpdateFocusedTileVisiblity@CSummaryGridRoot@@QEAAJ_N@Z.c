/*
 * XREFs of ?UpdateFocusedTileVisiblity@CSummaryGridRoot@@QEAAJ_N@Z @ 0x1802EE628
 * Callers:
 *     ?_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z @ 0x1802D595C (-_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ??$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802C7948 (--$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@.c)
 *     ?UpdateEdgeHighlight@CSummaryGridTileElement@@QEAAX_N@Z @ 0x1802DDB64 (-UpdateEdgeHighlight@CSummaryGridTileElement@@QEAAX_N@Z.c)
 */

__int64 __fastcall CSummaryGridRoot::UpdateFocusedTileVisiblity(CSummaryGridRoot *this)
{
  int Item; // ebx
  CSummaryGridTileElement *v2; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 216,
           (__int64)this + 240,
           &v4);
  if ( Item >= 0 && v4 )
  {
    v2 = (CSummaryGridTileElement *)element_cast<CSummaryGridTileElement>(v4);
    if ( v2 )
    {
      Item = 0;
      CSummaryGridTileElement::UpdateEdgeHighlight(v2, 1);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Item;
}
