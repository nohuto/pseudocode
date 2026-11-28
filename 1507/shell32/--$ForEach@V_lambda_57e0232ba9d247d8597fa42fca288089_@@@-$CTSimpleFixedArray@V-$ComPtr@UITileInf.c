/*
 * XREFs of ??$ForEach@V_lambda_57e0232ba9d247d8597fa42fca288089_@@@?$CTSimpleFixedArray@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@@@QEBAXV_lambda_57e0232ba9d247d8597fa42fca288089_@@@Z @ 0x1805DCDE8
 * Callers:
 *     sub_1805DE0F8 @ 0x1805DE0F8 (sub_1805DE0F8.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     sub_1805DD740 @ 0x1805DD740 (sub_1805DD740.c)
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
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
    result = sub_1805DD740(a2, v5, &v7);
  }
  return result;
}
