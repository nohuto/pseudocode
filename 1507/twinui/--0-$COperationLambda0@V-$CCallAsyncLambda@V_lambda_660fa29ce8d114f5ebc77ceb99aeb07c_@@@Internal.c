/*
 * XREFs of ??0?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@QEAA@AEBV_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_@@@Z @ 0x1801D1758
 * Callers:
 *     ??$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@V_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@W4TrustLevel@@AEBV_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_@@@Z @ 0x1801D1000 (--$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@V_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_>,Windows::Internal::CHSTRINGResult>::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_>,Windows::Internal::CHSTRINGResult>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx

  *(_QWORD *)a1 = &Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_>,Windows::Internal::CHSTRINGResult>::`vftable';
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 8);
  v4 = (_QWORD *)(a1 + 24);
  *v4 = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v4);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 40);
  return a1;
}
