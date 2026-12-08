/*
 * XREFs of std::_Pop_heap_hole_by_index_std::shared_ptr_GameMruItem____std::shared_ptr_GameMruItem___lambda_0b8527cc3003404473743c68e9f64d72___
 * Callers:
 *     std::_Make_heap_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 *     std::_Sort_heap_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 * Callees:
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 */

_QWORD *__fastcall std::_Pop_heap_hole_by_index_std::shared_ptr_GameMruItem____std::shared_ptr_GameMruItem___lambda_0b8527cc3003404473743c68e9f64d72___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 v5; // r12
  __int64 v8; // rbp
  __int64 v9; // r10
  __int64 i; // rsi
  __int64 v13; // rdi
  HSTRING_HEADER *v14; // rdx

  v5 = a3 - 1;
  v8 = (a3 - 1) >> 1;
  v9 = a2;
  for ( i = a2; i < v8; v9 = i )
  {
    i = 2 * i + (**(_QWORD **)(a1 + 16 * (2 * i + 1)) >= **(_QWORD **)(a1 + 16 * (2 * i + 2))) + 1LL;
    std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)(a1 + 16 * v9), (HSTRING_HEADER *)(a1 + 16 * i));
  }
  if ( i == v8 && (a3 & 1) == 0 )
  {
    std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)(a1 + 16 * v9), (HSTRING_HEADER *)(16 * a3 + a1 - 16));
    v9 = v5;
  }
  if ( a2 < v9 )
  {
    do
    {
      v13 = (v9 - 1) >> 1;
      v14 = (HSTRING_HEADER *)(a1 + 16 * v13);
      if ( *(_QWORD *)*a4 >= *(_QWORD *)v14->Reserved.Reserved1 )
      {
        break;
      }
      std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)(a1 + 16 * v9), v14);
      v9 = v13;
    }
    while ( a2 < v13 );
  }
  return std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)(a1 + 16 * v9), (HSTRING_HEADER *)a4);
}
