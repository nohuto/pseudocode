/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_2728911a2d86bc8834732f6aae91ad63_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_2728911a2d86bc8834732f6aae91ad63_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585CB4
 * Callers:
 *     ?OnAppsFolderUpdateHint@CGridModelModify@@UEAAJXZ @ 0x180587B60 (-OnAppsFolderUpdateHint@CGridModelModify@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_2728911a2d86bc8834732f6aae91ad63_>(
        _DWORD **a1,
        __int64 a2,
        _QWORD *a3)
{
  **a1 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 144LL))(*a3);
  return **a1 >= 0;
}
