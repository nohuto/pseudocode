/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_07a7a03d0ecb0f92fd63bfadbf67e551_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_07a7a03d0ecb0f92fd63bfadbf67e551_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802ED218
 * Callers:
 *     ?NotifyPaint@CTileView@@UEAAXXZ @ 0x1802CF680 (-NotifyPaint@CTileView@@UEAAXXZ.c)
 * Callees:
 *     ??$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802C7948 (--$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@.c)
 *     ?UpdateTooltip@CSummaryGridTileElement@@QEAAXXZ @ 0x1802DDC38 (-UpdateTooltip@CSummaryGridTileElement@@QEAAXXZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_07a7a03d0ecb0f92fd63bfadbf67e551_>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  CSummaryGridTileElement *v3; // rax

  v3 = (CSummaryGridTileElement *)element_cast<CSummaryGridTileElement>(*a3);
  if ( v3 )
    CSummaryGridTileElement::UpdateTooltip(v3);
  return 1LL;
}
