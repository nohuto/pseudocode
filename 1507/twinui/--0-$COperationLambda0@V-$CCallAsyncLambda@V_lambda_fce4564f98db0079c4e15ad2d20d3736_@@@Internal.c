/*
 * XREFs of ??0?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_fce4564f98db0079c4e15ad2d20d3736_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@QEAA@AEBV_lambda_fce4564f98db0079c4e15ad2d20d3736_@@@Z @ 0x1801D17B8
 * Callers:
 *     ??$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@V_lambda_fce4564f98db0079c4e15ad2d20d3736_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@W4TrustLevel@@AEBV_lambda_fce4564f98db0079c4e15ad2d20d3736_@@@Z @ 0x1801D1068 (--$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPool_ea_1801D1068.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_fce4564f98db0079c4e15ad2d20d3736_>,Windows::Internal::CHSTRINGResult>::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_fce4564f98db0079c4e15ad2d20d3736_>,Windows::Internal::CHSTRINGResult>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rcx

  *(_QWORD *)a1 = &Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_fce4564f98db0079c4e15ad2d20d3736_>,Windows::Internal::CHSTRINGResult>::`vftable';
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 36) = *(_BYTE *)(a2 + 28);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 48);
  v3 = (_QWORD *)(a1 + 64);
  *v3 = *(_QWORD *)(a2 + 56);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v3);
  return a1;
}
