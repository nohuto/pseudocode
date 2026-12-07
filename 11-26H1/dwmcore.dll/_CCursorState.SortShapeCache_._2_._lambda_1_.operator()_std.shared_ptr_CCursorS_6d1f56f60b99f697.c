/*
 * XREFs of _CCursorState::SortShapeCache_::_2_::_lambda_1_::operator()_std::shared_ptr_CCursorState::ShapeData__std::shared_ptr_CCursorState::ShapeData___
 * Callers:
 *     std::_Ref_fn__CCursorState::SortShapeCache_::_2_::_lambda_1___::operator()_std::shared_ptr_CCursorState::ShapeData__&_std::shared_ptr_CCursorState::ShapeData__&_
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetNonRotatedSize@ShapeData@CCursorState@@QEBA?AUD2D_SIZE_U@@XZ
 */

char __fastcall CCursorState::SortShapeCache_::_2_::_lambda_1_::operator()_std::shared_ptr_CCursorState::ShapeData__std::shared_ptr_CCursorState::ShapeData___(
        __int64 a1,
        CCursorState::ShapeData **a2,
        CCursorState::ShapeData **a3)
{
  CCursorState::ShapeData *v4; // rcx
  char v7; // dl
  bool v8; // zf
  char v9; // bl
  _QWORD *v10; // rcx
  CCursorState::ShapeData *v11; // r8
  CCursorState::ShapeData *v12; // rdx
  char v13; // al
  int v14; // r10d
  int v15; // r9d
  int v16; // ecx
  std::_Ref_count_base *v17; // rcx
  std::_Ref_count_base *v18; // rcx
  std::_Ref_count_base *v20; // rcx
  std::_Ref_count_base *v21; // rcx
  int v22; // eax
  unsigned __int8 v23; // bl
  std::_Ref_count_base *v24; // rcx
  std::_Ref_count_base *v25; // rcx
  __int64 v26; // [rsp+38h] [rbp+10h] BYREF
  __int64 v27; // [rsp+40h] [rbp+18h] BYREF

  v4 = *a2;
  v7 = *((_BYTE *)*a2 + 13);
  if ( v7 != *((_BYTE *)*a3 + 13) )
  {
    v8 = v7 == **(_BYTE **)a1;
LABEL_3:
    v9 = v8;
LABEL_28:
    v24 = a2[1];
    if ( v24 )
    {
      std::_Ref_count_base::_Decref(v24);
    }
    v25 = a3[1];
    if ( v25 )
    {
      std::_Ref_count_base::_Decref(v25);
    }
    return v9;
  }
  CCursorState::ShapeData::GetNonRotatedSize(v4, (int *)&v26);
  CCursorState::ShapeData::GetNonRotatedSize(*a3, (int *)&v27);
  if ( v26 == v27 )
  {
    goto LABEL_7;
  }
  v10 = *(_QWORD **)(a1 + 8);
  if ( v26 == *v10 )
  {
LABEL_11:
    v17 = a2[1];
    if ( v17 )
    {
      std::_Ref_count_base::_Decref(v17);
    }
    v18 = a3[1];
    if ( v18 )
    {
      std::_Ref_count_base::_Decref(v18);
    }
    return 1;
  }
  if ( v27 != *v10 )
  {
LABEL_7:
    v11 = *a2;
    v12 = *a3;
    v13 = *((_BYTE *)*a2 + 12);
    if ( v13 != *((_BYTE *)*a3 + 12) )
    {
      v8 = v13 == 0;
      goto LABEL_3;
    }
    v14 = *((_DWORD *)v12 + 2);
    v15 = *((_DWORD *)v11 + 2);
    if ( v15 != v14 )
    {
      v16 = **(_DWORD **)(a1 + 16);
      if ( v15 == v16 )
      {
        goto LABEL_11;
      }
      if ( v14 == v16 )
      {
        goto LABEL_17;
      }
      v22 = (v15 + v16) % 2;
      if ( v22 != (v14 + v16) % 2 )
      {
        v8 = v22 == 0;
        goto LABEL_3;
      }
    }
    if ( v11 == v12 )
    {
      v23 = 0;
    }
    else
    {
      v23 = v11 < v12 ? -1 : 1;
    }
    v9 = v23 >> 7;
    goto LABEL_28;
  }
LABEL_17:
  v20 = a2[1];
  if ( v20 )
  {
    std::_Ref_count_base::_Decref(v20);
  }
  v21 = a3[1];
  if ( v21 )
  {
    std::_Ref_count_base::_Decref(v21);
  }
  return 0;
}
