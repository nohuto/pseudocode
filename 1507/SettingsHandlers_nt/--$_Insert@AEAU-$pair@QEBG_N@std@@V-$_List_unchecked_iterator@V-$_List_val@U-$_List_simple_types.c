/*
 * XREFs of ??$_Insert@AEAU?$pair@QEBG_N@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@QEBG_N@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@1@@Z @ 0x18024A488
 * Callers:
 *     ??$insert@U?$pair@PEBG_N@std@@@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEBG_N@1@@Z @ 0x18024A69C (--$insert@U-$pair@PEBG_N@std@@@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@st.c)
 *     ?_Reinsert@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAAXXZ @ 0x18024AFCC (-_Reinsert@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$alloc.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAAXXZ @ 0x18024AB18 (-_Check_size@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$all.c)
 *     ?_Destroy_if_not_nil@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAAXV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@Z @ 0x18024AB98 (-_Destroy_if_not_nil@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext.c)
 *     ?_End@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@_K@Z @ 0x18024ABD8 (-_End@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$allocator@.c)
 *     ?_Hashval@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEBA_KAEBQEBG@Z @ 0x18024AC04 (-_Hashval@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$alloca.c)
 */

__int64 __fastcall std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_Insert<std::pair<unsigned short const * const,bool> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD **a4)
{
  __int64 v7; // rax
  __int64 v8; // r10
  _QWORD *v9; // r8
  _QWORD *v10; // rbx
  _QWORD **v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  __int64 v15; // r10
  __int64 v16; // rdx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD **v19; // rcx
  char v21; // [rsp+60h] [rbp+18h] BYREF
  _QWORD **v22; // [rsp+68h] [rbp+20h]

  v22 = a4;
  try
  {
    v7 = std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_Hashval(
           a1,
           a3);
    v10 = *(_QWORD **)std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_End(
                        a1,
                        &v21,
                        v7);
    v9 = *(_QWORD **)(a1[2] + 16 * v8);
  }
  catch ( ... )
  {
    std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_Destroy_if_not_nil(
      a1,
      v22);
    throw;
  }
  while ( v10 != v9 )
  {
    v10 = (_QWORD *)v10[1];
    if ( *a3 >= v10[2] )
    {
      if ( v10[2] >= *a3 )
      {
        std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_Destroy_if_not_nil(
          a1,
          v22);
        *(_QWORD *)a2 = v10;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      v10 = (_QWORD *)*v10;
      break;
    }
  }
  v12 = v22;
  v13 = *v22;
  if ( v10 != *v22 )
  {
    *v22[1] = v13;
    *(_QWORD *)v13[1] = v10;
    *(_QWORD *)v10[1] = v12;
    v14 = (_QWORD *)v10[1];
    v10[1] = v13[1];
    v13[1] = v12[1];
    v12[1] = v14;
  }
  v15 = 2 * v8;
  v16 = a1[2];
  v17 = *(_QWORD **)(v16 + 8 * v15);
  if ( v17 == (_QWORD *)*a1 )
  {
    *(_QWORD *)(v16 + 8 * v15) = v12;
    *(_QWORD *)(a1[2] + 8 * v15 + 8) = v12;
  }
  else if ( v17 == v10 )
  {
    *(_QWORD *)(v16 + 8 * v15) = v12;
  }
  else
  {
    v18 = *(_QWORD **)(v16 + 8 * v15 + 8);
    v19 = (_QWORD **)*v18;
    *(_QWORD *)(v16 + 8 * v15 + 8) = *v18;
    if ( v19 != v12 )
      *(_QWORD *)(a1[2] + 8 * v15 + 8) = *(_QWORD *)(*(_QWORD *)(a1[2] + 8 * v15 + 8) + 8LL);
  }
  std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_Check_size(a1);
  *(_QWORD *)a2 = v12;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
