/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_6be15ada505bb441e238b82b7107d3b9_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6be15ada505bb441e238b82b7107d3b9_@@AEBIAEA_N@Z @ 0x1802CC548
 * Callers:
 *     ??$Enumerate@I_NV_lambda_817e22ff80d4cd273b29e8cbf433a175_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_817e22ff80d4cd273b29e8cbf433a175_@@@Z @ 0x1802CB01C (--$Enumerate@I_NV_lambda_817e22ff80d4cd273b29e8cbf433a175_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     ?_DisableLayeredHighQualityLogoForTile@CTileView@@AEAAJI@Z @ 0x1802D427C (-_DisableLayeredHighQualityLogoForTile@CTileView@@AEAAJI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_6be15ada505bb441e238b82b7107d3b9_>(
        CTileView ****a1,
        unsigned int *a2)
{
  CTileView::_DisableLayeredHighQualityLogoForTile(***a1, *a2);
  return 1LL;
}
