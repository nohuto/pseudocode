/*
 * XREFs of ??1?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAA@XZ @ 0x1800B9A8C
 * Callers:
 *     _COperationStatusService::_UpdateTiles_::_1_::dtor$0 @ 0x1805CDED2 (_COperationStatusService--_UpdateTiles_--_1_--dtor$0.c)
 *     _COperationStatusService::_OnCancelAll_::_1_::dtor$1 @ 0x1805CDEF6 (_COperationStatusService--_OnCancelAll_--_1_--dtor$1.c)
 *     _COperationStatusService::UpdateProgress_::_1_::dtor$0 @ 0x1805CDF08 (_COperationStatusService--UpdateProgress_--_1_--dtor$0.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$3 @ 0x1805D61F0 (_COperationStatusService--COperationStatusService_--_1_--dtor$3.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$4 @ 0x1805D6209 (_COperationStatusService--COperationStatusService_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::~CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>(
        __int64 a1)
{
  return CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(a1);
}
