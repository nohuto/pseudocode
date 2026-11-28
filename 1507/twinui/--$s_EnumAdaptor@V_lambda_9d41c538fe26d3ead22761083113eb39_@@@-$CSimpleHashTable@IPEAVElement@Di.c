/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_9d41c538fe26d3ead22761083113eb39_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9d41c538fe26d3ead22761083113eb39_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC700
 * Callers:
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_b50c9d24db0b808d175212fd2ee0fb02_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_b50c9d24db0b808d175212fd2ee0fb02_@@@Z @ 0x1802CACA0 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_b50c9d24db0b808d175212fd2ee0fb02_@@@SimpleHashTable.c)
 * Callees:
 *     ?_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802DB3E0 (-_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9d41c538fe26d3ead22761083113eb39_>(
        CTileView ****a1,
        __int64 a2,
        struct DirectUI::Element **a3)
{
  if ( *a3 )
    CTileView::_UpdateTileActions(***a1, *a3, 1);
  return 1LL;
}
