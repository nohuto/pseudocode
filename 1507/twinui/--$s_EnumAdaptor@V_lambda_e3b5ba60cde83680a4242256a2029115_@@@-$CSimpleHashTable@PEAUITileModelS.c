/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_e3b5ba60cde83680a4242256a2029115_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e3b5ba60cde83680a4242256a2029115_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x18058641C
 * Callers:
 *     ?OnTileUpdateHint@CGridModelModify@@UEAAJI@Z @ 0x180588470 (-OnTileUpdateHint@CGridModelModify@@UEAAJI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_e3b5ba60cde83680a4242256a2029115_>(
        _DWORD **a1,
        __int64 a2,
        _QWORD *a3)
{
  **a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a3 + 136LL))(*a3, (unsigned int)*a1[1]);
  return **a1 >= 0;
}
