/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_dbe95e5d83873cdda04301c366ab00df_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_dbe95e5d83873cdda04301c366ab00df_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180586328
 * Callers:
 *     ?Commit@CGridModelModify@@UEAAJXZ @ 0x180586880 (-Commit@CGridModelModify@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_dbe95e5d83873cdda04301c366ab00df_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*a3 + 56LL))(
                      *a3,
                      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 176LL),
                      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL));
  return **(_DWORD **)a1 >= 0;
}
