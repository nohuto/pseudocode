/*
 * XREFs of std::_Sort_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___
 * Callers:
 *     ?BuildPolygonList@CBspNode@@QEAAJPEAVCVisual@@@Z
 *     std::_Sort_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___
 * Callees:
 *     std::_Insertion_sort_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___
 *     std::_Partition_by_median_guess_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___
 *     std::_Pop_heap_hole_by_index_CPolygon_____CPolygon____CBspNode::BuildPolygonList_::_5_::_lambda_1___
 *     std::_Sort_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___
 */

signed __int64 __fastcall std::_Sort_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___(
        char *a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  char *v8; // rbp
  __int64 v9; // r9
  __int64 i; // rsi
  __int64 *v11; // r14
  signed __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-38h]
  char *v14; // [rsp+30h] [rbp-28h] BYREF
  char *v15; // [rsp+38h] [rbp-20h]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = a4;
  while ( 1 )
  {
    if ( (a2 - a1) >> 3 <= 32 )
    {
      return (signed __int64)std::_Insertion_sort_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___(
                               a1,
                               a2);
    }
    if ( a3 <= 0 )
    {
      break;
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___(
      (__int64 **)&v14,
      (__int64 *)a1,
      (unsigned __int64)a2,
      a4);
    v8 = v15;
    LOBYTE(v9) = v4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)((v14 - a1) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((a2 - v15) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___(v15, a2, a3, v9);
      a2 = v14;
    }
    else
    {
      std::_Sort_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___(a1, v14, a3, v9);
      a1 = v8;
    }
  }
  for ( i = (a2 - a1) >> 4;
        i > 0;
        std::_Pop_heap_hole_by_index_CPolygon_____CPolygon____CBspNode::BuildPolygonList_::_5_::_lambda_1___(
          (__int64)a1,
          i,
          (a2 - a1) >> 3,
          &v16,
          v13) )
  {
    --i;
    LOBYTE(v13) = v4;
    v16 = *(_QWORD *)&a1[8 * i];
  }
  v11 = (__int64 *)(a2 - 8);
  do
  {
    v16 = *v11;
    *v11 = *(_QWORD *)a1;
    LOBYTE(v13) = v4;
    std::_Pop_heap_hole_by_index_CPolygon_____CPolygon____CBspNode::BuildPolygonList_::_5_::_lambda_1___(
      (__int64)a1,
      0LL,
      ((char *)v11-- - a1) >> 3,
      &v16,
      v13);
    result = ((unsigned __int64)v11 + 8LL - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  while ( result >= 16 );
  return result;
}
