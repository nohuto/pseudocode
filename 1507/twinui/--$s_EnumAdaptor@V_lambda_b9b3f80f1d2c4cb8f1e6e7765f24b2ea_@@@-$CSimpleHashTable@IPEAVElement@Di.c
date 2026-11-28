/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_b9b3f80f1d2c4cb8f1e6e7765f24b2ea_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b9b3f80f1d2c4cb8f1e6e7765f24b2ea_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802ED2CC
 * Callers:
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_7f77a57bdea97378c90a468b404f2e67_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_7f77a57bdea97378c90a468b404f2e67_@@@Z @ 0x1802ED098 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_7f77a57bdea97378c90a468b404f2e67_@@@SimpleHashTable.c)
 * Callees:
 *     ?_UpdateTilePosition@CSummaryGridRoot@@AEAAJIPEAVElement@DirectUI@@@Z @ 0x1802EF0B8 (-_UpdateTilePosition@CSummaryGridRoot@@AEAAJIPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_b9b3f80f1d2c4cb8f1e6e7765f24b2ea_>(
        __int64 **a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  __int64 v3; // rbx

  v3 = **a1;
  **(_DWORD **)v3 = CSummaryGridRoot::_UpdateTilePosition(*(CSummaryGridRoot **)(v3 + 8), *a2, *a3);
  return 1LL;
}
