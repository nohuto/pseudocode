/*
 * XREFs of ??$ForEach@V_lambda_57e0232ba9d247d8597fa42fca288089_@@@?$CTSimpleFixedArray@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@@@QEBAXV_lambda_57e0232ba9d247d8597fa42fca288089_@@@Z @ 0x180556A80
 * Callers:
 *     _lambda_fd175a1f47dec64bdf18ea1565503411_::operator() @ 0x1805571DC (_lambda_fd175a1f47dec64bdf18ea1565503411_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_57e0232ba9d247d8597fa42fca288089_::operator() @ 0x180557078 (_lambda_57e0232ba9d247d8597fa42fca288089_--operator().c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<ITileInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>>::ForEach<_lambda_57e0232ba9d247d8597fa42fca288089_>(
        _QWORD *a1,
        __int64 a2)
{
  unsigned __int64 i; // rbx
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v7 = *(_QWORD *)(*a1 + 8 * i);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
    result = lambda_57e0232ba9d247d8597fa42fca288089_::operator()(a2, v5, &v7);
  }
  return result;
}
