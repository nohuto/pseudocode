/*
 * XREFs of std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 * Callers:
 *     ?SortNewestToOldest@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 *     std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 * Callees:
 *     std::_Insertion_sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 *     std::_Make_heap_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 *     std::_Partition_by_median_guess_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 *     std::_Sort_heap_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 *     std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 */

std::_Ref_count_base **__fastcall std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
        __int64 *a1,
        std::_Ref_count_base **a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v8; // r9
  __int64 ***v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 *v11; // [rsp+28h] [rbp-10h]

  v4 = a4;
  while ( (__int64)(((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFF0uLL) > 512 )
  {
    if ( a3 <= 0 )
    {
      std::_Make_heap_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
        (__int64)a1,
        (__int64)a2,
        v4);
      return (std::_Ref_count_base **)std::_Sort_heap_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
                                        a1,
                                        (__int64)a2,
                                        v4);
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
      &v10,
      (__int64 ***)a1,
      (unsigned __int64)a2,
      a4);
    a3 = (a3 >> 2) + (a3 >> 1);
    LOBYTE(v8) = v4;
    if ( (__int64)(((char *)v10 - (char *)a1) & 0xFFFFFFFFFFFFFFF0uLL) >= (__int64)(((char *)a2 - (char *)v11) & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(v11, a2, a3, v8);
      a2 = (std::_Ref_count_base **)v10;
    }
    else
    {
      std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(a1, v10, a3, v8);
      a1 = v11;
    }
  }
  return std::_Insertion_sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
           (__int64)a1,
           a2);
}
