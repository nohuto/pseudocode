/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_d08f4cb276342c8453e28f07606a5578_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_d08f4cb276342c8453e28f07606a5578_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x1805862B4
 * Callers:
 *     ?OnNewlyRealizedTilesUpdated@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180587CA0 (-OnNewlyRealizedTilesUpdated@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_d08f4cb276342c8453e28f07606a5578_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*a3 + 112LL))(
                      *a3,
                      **(_QWORD **)(a1 + 8),
                      **(_QWORD **)(a1 + 16));
  return **(_DWORD **)a1 >= 0;
}
