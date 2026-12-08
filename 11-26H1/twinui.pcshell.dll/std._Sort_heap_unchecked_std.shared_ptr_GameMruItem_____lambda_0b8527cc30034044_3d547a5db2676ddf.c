/*
 * XREFs of std::_Sort_heap_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 * Callers:
 *     std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 * Callees:
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     std::_Pop_heap_hole_by_index_std::shared_ptr_GameMruItem____std::shared_ptr_GameMruItem___lambda_0b8527cc3003404473743c68e9f64d72___
 */

signed __int64 __fastcall std::_Sort_heap_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
        __int64 *a1,
        __int64 a2,
        char a3)
{
  signed __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-10h]

  result = (a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( result >= 32 )
  {
    v6 = a2 - 16;
    v7 = -8LL - (_QWORD)a1;
    v8 = 16LL - (_QWORD)a1;
    do
    {
      if ( (__int64)((v8 + v6) & 0xFFFFFFFFFFFFFFF0uLL) >= 32 )
      {
        v10 = *(_QWORD *)v6;
        v11 = *(std::_Ref_count_base **)(v6 + 8);
        *(_QWORD *)v6 = 0LL;
        *(_QWORD *)(v6 + 8) = 0LL;
        std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)v6, (HSTRING_HEADER *)a1);
        LOBYTE(v9) = a3;
        std::_Pop_heap_hole_by_index_std::shared_ptr_GameMruItem____std::shared_ptr_GameMruItem___lambda_0b8527cc3003404473743c68e9f64d72___(
          (__int64)a1,
          0LL,
          (v6 + v7 + 8) >> 4,
          &v10,
          v9);
        if ( v11 )
        {
          std::_Ref_count_base::_Decref(v11);
        }
      }
      v6 -= 16LL;
      result = (v8 + v6) & 0xFFFFFFFFFFFFFFF0uLL;
    }
    while ( result >= 32 );
  }
  return result;
}
