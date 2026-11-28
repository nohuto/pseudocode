/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_28bc68c5ebc0de768c1df2798ea89ac3_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_28bc68c5ebc0de768c1df2798ea89ac3_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC2C4
 * Callers:
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_6b2f261d21cb7dc685028dab8c3216e9_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_6b2f261d21cb7dc685028dab8c3216e9_@@@Z @ 0x1802CABA8 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_6b2f261d21cb7dc685028dab8c3216e9_@@@SimpleHashTable.c)
 * Callees:
 *     ?_UpdateTileFocus@CTileView@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802DB59C (-_UpdateTileFocus@CTileView@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_28bc68c5ebc0de768c1df2798ea89ac3_>(
        CTileView ****a1,
        __int64 a2,
        struct DirectUI::Element **a3)
{
  if ( *a3 )
    CTileView::_UpdateTileFocus(***a1, *a3);
  return 1LL;
}
