/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_8d6530929a508fef9e8d71102f333aeb_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_8d6530929a508fef9e8d71102f333aeb_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x1805860D8
 * Callers:
 *     ?OnTileDataUpdated@CGridModelModify@@UEAAJPEAUITileData@@@Z @ 0x1805881A0 (-OnTileDataUpdated@CGridModelModify@@UEAAJPEAUITileData@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_8d6530929a508fef9e8d71102f333aeb_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a3 + 32LL))(*a3, **(_QWORD **)(a1 + 8));
  return **(_DWORD **)a1 >= 0;
}
