/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_a3ff42461757265685c0e9b27ff4ca44_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a3ff42461757265685c0e9b27ff4ca44_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x18058613C
 * Callers:
 *     ?EndBulkDataUpdate@CGridModelModify@@UEAAXXZ @ 0x180586B60 (-EndBulkDataUpdate@CGridModelModify@@UEAAXXZ.c)
 * Callees:
 *     ?IUnknown_EndBulkDataUpdate@@YAXPEAUIUnknown@@@Z @ 0x180149EC4 (-IUnknown_EndBulkDataUpdate@@YAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a3ff42461757265685c0e9b27ff4ca44_>(
        __int64 a1,
        __int64 a2,
        struct IUnknown **a3)
{
  IUnknown_EndBulkDataUpdate(*a3);
  return 1LL;
}
