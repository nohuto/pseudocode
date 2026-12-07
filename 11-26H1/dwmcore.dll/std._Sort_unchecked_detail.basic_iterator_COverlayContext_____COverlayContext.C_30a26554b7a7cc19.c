/*
 * XREFs of std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___
 * Callers:
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___
 * Callees:
 *     std::_Insertion_sort_unchecked_detail::basic_iterator_COverlayContext_____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___
 *     std::_Partition_by_median_guess_unchecked_detail::basic_iterator_COverlayContext_____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___
 *     std::_Pop_heap_hole_by_index_detail::basic_iterator_COverlayContext____COverlayContext____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___
 *     std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___
 */

signed __int64 __fastcall std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___(
        __int64 **a1,
        __int64 **a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // rbx
  char v5; // di
  __int64 *i; // rsi
  __int64 *v10; // rsi
  __int64 v11; // r9
  __int64 *v12; // rbx
  signed __int64 result; // rax
  __int64 v14; // rbx
  __int64 v15; // r14
  __int64 *v16; // rbx
  __int64 **v17; // rsi
  __int64 v18; // [rsp+20h] [rbp-20h]
  __int64 *v19; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v20; // [rsp+38h] [rbp-8h]
  __int64 *v21; // [rsp+70h] [rbp+30h] BYREF
  __int64 *v22; // [rsp+78h] [rbp+38h] BYREF

  v4 = *a2;
  v5 = a4;
  for ( i = *a1; ; i = *a1 )
  {
    if ( (__int64)(((char *)v4 - (char *)i) & 0xFFFFFFFFFFFFFFF8uLL) <= 256 )
    {
      v21 = v4;
      v22 = i;
      return (signed __int64)std::_Insertion_sort_unchecked_detail::basic_iterator_COverlayContext_____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___(
                               &v19,
                               &v22,
                               &v21);
    }
    if ( a3 <= 0 )
    {
      break;
    }
    LOBYTE(a4) = v5;
    v21 = v4;
    v22 = i;
    std::_Partition_by_median_guess_unchecked_detail::basic_iterator_COverlayContext_____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___(
      &v19,
      &v22,
      &v21,
      a4);
    v10 = v19;
    LOBYTE(v11) = v5;
    v12 = v20;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(((char *)v19 - (char *)*a1) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)(((char *)*a2 - (char *)v20) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      v21 = *a2;
      v22 = v20;
      std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___(
        &v22,
        &v21,
        a3,
        v11);
      *a2 = v10;
    }
    else
    {
      v22 = *a1;
      v21 = v19;
      std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___(
        &v22,
        &v21,
        a3,
        v11);
      *a1 = v12;
    }
    v4 = *a2;
  }
  v14 = v4 - i;
  v15 = v14 >> 1;
  if ( v14 >> 1 > 0 )
  {
    v22 = i;
    do
    {
      --v15;
      LOBYTE(v18) = v5;
      v21 = (__int64 *)i[v15];
      std::_Pop_heap_hole_by_index_detail::basic_iterator_COverlayContext____COverlayContext____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___(
        (__int64 *)&v22,
        v15,
        v14,
        (__int64 *)&v21,
        v18);
    }
    while ( v15 > 0 );
  }
  result = (signed __int64)*a2;
  v16 = *a1;
  if ( (__int64)(((char *)*a2 - (char *)*a1) & 0xFFFFFFFFFFFFFFF8uLL) >= 16 )
  {
    v17 = (__int64 **)(result - 8);
    do
    {
      v21 = *v17;
      *v17 = (__int64 *)*v16;
      v22 = v16;
      LOBYTE(v18) = v5;
      std::_Pop_heap_hole_by_index_detail::basic_iterator_COverlayContext____COverlayContext____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___(
        (__int64 *)&v22,
        0LL,
        ((char *)v17-- - (char *)v16) >> 3,
        (__int64 *)&v21,
        v18);
      result = ((unsigned __int64)v17 + 8LL - (_QWORD)v16) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    while ( result >= 16 );
  }
  return result;
}
