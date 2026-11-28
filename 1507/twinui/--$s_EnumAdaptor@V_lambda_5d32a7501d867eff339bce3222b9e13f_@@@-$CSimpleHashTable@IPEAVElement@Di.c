/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_5d32a7501d867eff339bce3222b9e13f_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5d32a7501d867eff339bce3222b9e13f_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC4C8
 * Callers:
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_bab2414415ba22c68d28b5a96ceceb0e_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_bab2414415ba22c68d28b5a96ceceb0e_@@@Z @ 0x1802CAD1C (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_bab2414415ba22c68d28b5a96ceceb0e_@@@SimpleHashTable.c)
 * Callees:
 *     ?_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z @ 0x1802D41B0 (-_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_5d32a7501d867eff339bce3222b9e13f_>(
        _QWORD ***a1,
        unsigned int *a2,
        __int64 *a3)
{
  __int64 v3; // r8

  v3 = *a3;
  if ( v3 )
    CTileView::_DimTile(***a1, *a2, v3, 1LL);
  return 1LL;
}
