/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_4e6130f0327015adf181e243bca32308_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4e6130f0327015adf181e243bca32308_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585E64
 * Callers:
 *     ?ChangeItemSize@CGridModelModify@@UEAAJIW4TILE_LAYOUT_SIZE@@@Z @ 0x180586590 (-ChangeItemSize@CGridModelModify@@UEAAJIW4TILE_LAYOUT_SIZE@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4e6130f0327015adf181e243bca32308_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*a3 + 48LL))(
                      *a3,
                      1LL,
                      *(_QWORD *)(a1 + 8));
  return **(_DWORD **)a1 >= 0;
}
