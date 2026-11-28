/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_0d8f18c032fec202280874b38d16a935_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_0d8f18c032fec202280874b38d16a935_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC1BC
 * Callers:
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_dd00fb2c608cacbf51ba5d7cac680c17_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_dd00fb2c608cacbf51ba5d7cac680c17_@@@Z @ 0x1802CAE90 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_dd00fb2c608cacbf51ba5d7cac680c17_@@@SimpleHashTable.c)
 * Callees:
 *     ?_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802DB3E0 (-_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_0d8f18c032fec202280874b38d16a935_>(
        CTileView ****a1,
        __int64 a2,
        struct DirectUI::Element **a3)
{
  if ( *a3 )
    CTileView::_UpdateTileActions(***a1, *a3, 0);
  return 1LL;
}
