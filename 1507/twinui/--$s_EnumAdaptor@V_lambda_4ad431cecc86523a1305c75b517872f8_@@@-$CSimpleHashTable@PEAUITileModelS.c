/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_4ad431cecc86523a1305c75b517872f8_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4ad431cecc86523a1305c75b517872f8_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585DF0
 * Callers:
 *     ?OnTileRetryNeeded@CGridModelModify@@UEAAJPEBGJ@Z @ 0x1805882F0 (-OnTileRetryNeeded@CGridModelModify@@UEAAJPEBGJ@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4ad431cecc86523a1305c75b517872f8_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*a3 + 40LL))(
                      *a3,
                      **(_QWORD **)(a1 + 8),
                      **(unsigned int **)(a1 + 16));
  return **(_DWORD **)a1 >= 0;
}
