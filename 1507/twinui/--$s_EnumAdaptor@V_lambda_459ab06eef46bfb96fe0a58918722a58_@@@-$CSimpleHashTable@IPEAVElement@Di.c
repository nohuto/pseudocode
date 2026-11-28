/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_459ab06eef46bfb96fe0a58918722a58_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_459ab06eef46bfb96fe0a58918722a58_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC434
 * Callers:
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_a8a0471bce1ba85606339a7273b28923_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_a8a0471bce1ba85606339a7273b28923_@@@Z @ 0x1802CAC24 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_a8a0471bce1ba85606339a7273b28923_@@@SimpleHashTable.c)
 * Callees:
 *     ?_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z @ 0x1802D41B0 (-_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_459ab06eef46bfb96fe0a58918722a58_>(
        _QWORD ***a1,
        unsigned int *a2,
        _QWORD *a3)
{
  CTileView::_DimTile(***a1, *a2, *a3, 2LL);
  return 1LL;
}
