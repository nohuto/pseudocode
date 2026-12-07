/*
 * XREFs of std::_Guess_median_unchecked_std::shared_ptr_CCursorState::ShapeData____std::_Ref_fn__CCursorState::SortShapeCache_::_2_::_lambda_1_____
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_std::shared_ptr_CCursorState::ShapeData____std::_Ref_fn__CCursorState::SortShapeCache_::_2_::_lambda_1_____
 * Callees:
 *     std::_Med3_unchecked_std::shared_ptr_CCursorState::ShapeData____std::_Ref_fn__CCursorState::SortShapeCache_::_2_::_lambda_1_____
 */

char __fastcall std::_Guess_median_unchecked_std::shared_ptr_CCursorState::ShapeData____std::_Ref_fn__CCursorState::SortShapeCache_::_2_::_lambda_1_____(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 *v5; // r15
  __int64 v6; // r14
  __int64 *v7; // r12
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 *v10; // rbp

  v5 = a3;
  v6 = ((char *)a3 - (char *)a1) >> 4;
  v7 = a2;
  if ( v6 > 40 )
  {
    v8 = (v6 + 1) >> 3;
    v9 = 16 * v8;
    v8 *= 32LL;
    v10 = &a1[(unsigned __int64)v9 / 8];
    std::_Med3_unchecked_std::shared_ptr_CCursorState::ShapeData____std::_Ref_fn__CCursorState::SortShapeCache_::_2_::_lambda_1_____(
      a1,
      &a1[(unsigned __int64)v9 / 8],
      (__int64 *)((char *)a1 + v8));
    std::_Med3_unchecked_std::shared_ptr_CCursorState::ShapeData____std::_Ref_fn__CCursorState::SortShapeCache_::_2_::_lambda_1_____(
      &v7[v9 / 0xFFFFFFFFFFFFFFF8uLL],
      v7,
      &v7[(unsigned __int64)v9 / 8],
      a4);
    std::_Med3_unchecked_std::shared_ptr_CCursorState::ShapeData____std::_Ref_fn__CCursorState::SortShapeCache_::_2_::_lambda_1_____(
      (__int64 *)((char *)v5 - v8),
      &v5[v9 / 0xFFFFFFFFFFFFFFF8uLL],
      v5,
      a4);
    a3 = &v5[v9 / 0xFFFFFFFFFFFFFFF8uLL];
    a2 = v7;
    a1 = v10;
  }
  return std::_Med3_unchecked_std::shared_ptr_CCursorState::ShapeData____std::_Ref_fn__CCursorState::SortShapeCache_::_2_::_lambda_1_____(
           a1,
           a2,
           a3);
}
