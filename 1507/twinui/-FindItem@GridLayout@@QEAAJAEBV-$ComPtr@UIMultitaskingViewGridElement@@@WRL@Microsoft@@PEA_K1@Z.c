/*
 * XREFs of ?FindItem@GridLayout@@QEAAJAEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K1@Z @ 0x1803A2924
 * Callers:
 *     ?GetGridItemCoordinates@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@PEA_K1@Z @ 0x180394A20 (-GetGridItemCoordinates@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@PEA_K1@Z.c)
 * Callees:
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1801BEF4C (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewGridElement@@@.c)
 */

__int64 __fastcall GridLayout::FindItem(__int64 a1, CMultitaskingViewElementBase **a2, _QWORD *a3, _QWORD *a4)
{
  *a4 = 0LL;
  *a3 = 0LL;
  if ( !*(_QWORD *)(a1 + 56) )
    return 2147943568LL;
  while ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
                 (_QWORD *)(*(_QWORD *)(a1 + 48) + 56LL * *a3 + 24),
                 (__int64)a2,
                 a2,
                 a4) < 0 )
  {
    if ( ++*a3 >= *(_QWORD *)(a1 + 56) )
      return 2147943568LL;
  }
  return 0LL;
}
