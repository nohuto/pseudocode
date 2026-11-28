/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_8a82cbcc59bba73beeb8272f40e0bdf4_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_8a82cbcc59bba73beeb8272f40e0bdf4_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585FF0
 * Callers:
 *     ?OnSyncGroupNames@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1805880F0 (-OnSyncGroupNames@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_8a82cbcc59bba73beeb8272f40e0bdf4_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*a3 + 104LL))(
                      *a3,
                      **(_QWORD **)(a1 + 8),
                      **(_QWORD **)(a1 + 16));
  return **(_DWORD **)a1 >= 0;
}
