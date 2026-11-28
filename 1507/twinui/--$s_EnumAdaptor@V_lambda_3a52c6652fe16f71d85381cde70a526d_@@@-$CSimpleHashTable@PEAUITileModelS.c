/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_3a52c6652fe16f71d85381cde70a526d_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3a52c6652fe16f71d85381cde70a526d_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585D08
 * Callers:
 *     ?MoveGroup@CGridModelModify@@UEAAJ_KPEA_K@Z @ 0x180586F00 (-MoveGroup@CGridModelModify@@UEAAJ_KPEA_K@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_3a52c6652fe16f71d85381cde70a526d_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*a3 + 96LL))(
                      *a3,
                      **(_QWORD **)(a1 + 8),
                      **(_QWORD **)(a1 + 16));
  return **(_DWORD **)a1 >= 0;
}
