/*
 * XREFs of std::_Partition_by_median_guess_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___
 * Callers:
 *     std::_Sort_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___
 * Callees:
 *     std::_Guess_median_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___
 */

__int64 **__fastcall std::_Partition_by_median_guess_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___(
        __int64 **a1,
        __int64 *a2,
        unsigned __int64 a3)
{
  __int64 *v6; // rbx
  __int64 *v7; // r8
  __int64 v8; // rax
  unsigned int v9; // ecx
  __int64 *v10; // r9
  unsigned int v11; // ecx
  __int64 *v12; // rdx
  __int64 *v13; // r9
  unsigned int v14; // ecx
  __int64 v15; // rax
  __int64 *v16; // r10
  bool v17; // zf
  __int64 *v18; // rcx
  unsigned int v19; // r11d
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 **result; // rax

  v6 = &a2[(__int64)(a3 - (_QWORD)a2) >> 4];
  std::_Guess_median_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___(a2, v6, (__int64 *)(a3 - 8));
  v7 = v6 + 1;
  if ( a2 < v6 )
  {
    v8 = *v6;
    do
    {
      v9 = *(_DWORD *)(v8 + 264);
      v10 = v6 - 1;
      v8 = *(v6 - 1);
      if ( *(_DWORD *)(v8 + 264) < v9 )
      {
        break;
      }
      if ( *(_DWORD *)(v8 + 264) > v9 )
      {
        break;
      }
      --v6;
    }
    while ( a2 < v10 );
  }
  if ( (unsigned __int64)v7 < a3 )
  {
    v11 = *(_DWORD *)(*v6 + 264);
    do
    {
      if ( *(_DWORD *)(*v7 + 264) < v11 )
      {
        break;
      }
      if ( *(_DWORD *)(*v7 + 264) > v11 )
      {
        break;
      }
      ++v7;
    }
    while ( (unsigned __int64)v7 < a3 );
  }
  v12 = v7;
  v13 = v6;
  while ( 1 )
  {
    while ( (unsigned __int64)v12 < a3 )
    {
      v14 = *(_DWORD *)(*v12 + 264);
      if ( *(_DWORD *)(*v6 + 264) < v14 )
      {
        goto LABEL_17;
      }
      if ( *(_DWORD *)(*v6 + 264) > v14 )
      {
        break;
      }
      if ( v7 != v12 )
      {
        v15 = *v7;
        *v7 = *v12;
        *v12 = v15;
      }
      ++v7;
LABEL_17:
      ++v12;
    }
    v16 = v13;
    v17 = v13 == a2;
    if ( v13 > a2 )
    {
      v18 = v13 - 1;
      do
      {
        v19 = *(_DWORD *)(*v6 + 264);
        if ( *(_DWORD *)(*v18 + 264) >= v19 )
        {
          if ( *(_DWORD *)(*v18 + 264) > v19 )
          {
            break;
          }
          if ( --v6 != v18 )
          {
            v20 = *v6;
            *v6 = *v18;
            *v18 = v20;
          }
        }
        --v13;
        --v18;
        v16 = v13;
      }
      while ( a2 < v13 );
      v17 = v13 == a2;
    }
    if ( v17 )
    {
      break;
    }
    --v13;
    if ( v12 != (__int64 *)a3 )
    {
      v25 = *v12;
      *v12 = *(v16 - 1);
      *(v16 - 1) = v25;
      goto LABEL_17;
    }
    if ( v16 - 1 != --v6 )
    {
      v23 = *v13;
      *v13 = *v6;
      *v6 = v23;
    }
    v24 = *v6;
    *v6 = *--v7;
    *v7 = v24;
  }
  if ( v12 != (__int64 *)a3 )
  {
    if ( v7 != v12 )
    {
      v21 = *v6;
      *v6 = *v7;
      *v7 = v21;
    }
    v22 = *v6;
    ++v7;
    *v6++ = *v12;
    *v12 = v22;
    goto LABEL_17;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
