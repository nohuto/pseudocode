/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@@?$CSimpleHashTable@IPEAVCTileLayoutItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@AEBIAEAPEAVCTileLayoutItem@@@Z @ 0x180593184
 * Callers:
 *     ??$Enum@V_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@@?$CSimpleHashTable@IPEAVCTileLayoutItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAHV_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@@Z @ 0x180592CF4 (--$Enum@V_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@@-$CSimpleHashTable@IPEAVCTileLayoutItem@@V-.c)
 * Callees:
 *     ?AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z @ 0x180593790 (-AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,CTileLayoutItem *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_699141b221b25c65dc49b2f0deb3a1b7_>(
        __int64 a1,
        __int64 a2,
        const struct CTileLayoutData **a3)
{
  **(_DWORD **)(a1 + 8) = CTileLayout::AddItem(*(CTileLayout **)a1, *a3);
  return **(_DWORD **)(a1 + 8) >= 0;
}
