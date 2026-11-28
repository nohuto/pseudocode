/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_6470c5ff7cbcbd366529be3b150a9e63_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6470c5ff7cbcbd366529be3b150a9e63_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585F40
 * Callers:
 *     ?BeginBulkDataUpdate@CGridModelModify@@UEAAXW4BULK_DATA_UPDATE_TYPE@@@Z @ 0x1805864F0 (-BeginBulkDataUpdate@CGridModelModify@@UEAAXW4BULK_DATA_UPDATE_TYPE@@@Z.c)
 * Callees:
 *     ?IUnknown_BeginBulkDataUpdate@@YAXW4BULK_DATA_UPDATE_TYPE@@PEAUIUnknown@@@Z @ 0x18057C974 (-IUnknown_BeginBulkDataUpdate@@YAXW4BULK_DATA_UPDATE_TYPE@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_6470c5ff7cbcbd366529be3b150a9e63_>(
        unsigned int **a1,
        __int64 a2,
        int (__fastcall ****a3)(_QWORD, GUID *, __int64 *))
{
  IUnknown_BeginBulkDataUpdate(**a1, *a3);
  return 1LL;
}
