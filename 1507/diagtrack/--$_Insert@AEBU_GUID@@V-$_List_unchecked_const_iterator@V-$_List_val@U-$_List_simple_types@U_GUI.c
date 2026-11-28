/*
 * XREFs of ??$_Insert@AEBU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x180049F04
 * Callers:
 *     ??$emplace@AEBU_GUID@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180049658 (--$emplace@AEBU_GUID@@@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UhashGuid@Utils.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800499D0 (-_Check_size@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnosti.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800499D0 (-_Check_size@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnosti.c)
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid>,std::allocator<_GUID>,0>>::_Insert<_GUID const &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<_GUID>>,std::_Iterator_base0>>(
        float *a1,
        __int64 a2,
        const void *a3,
        _QWORD **a4)
{
  const void *v5; // r9
  __int64 v8; // rcx
  __int64 i; // rdx
  unsigned __int64 v10; // r15
  __int64 v11; // r14
  __int64 v12; // r13
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  __int64 v15; // r15
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  __int64 v19; // rdx
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD **v22; // rcx

  v5 = a3;
  try
  {
    v8 = 2166136261LL;
    for ( i = 0LL; i < 2; ++i )
      v8 = (16777619 * v8) ^ *((_QWORD *)a3 + i);
    v10 = v8 & *((_QWORD *)a1 + 5);
    if ( *((_QWORD *)a1 + 6) <= v10 )
      v10 += -1LL - (*((_QWORD *)a1 + 5) >> 1);
    v11 = 2 * v10;
    v12 = *((_QWORD *)a1 + 2);
    v13 = *(_QWORD **)(v12 + 16 * v10);
    if ( v13 == *(_QWORD **)a1 )
      v14 = *(_QWORD **)a1;
    else
      v14 = **(_QWORD ***)(v12 + 16 * v10 + 8);
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<_GUID,unsigned int,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned int>>,0>>::_Destroy_if_not_nil(
      a1,
      a4);
    throw;
  }
  if ( v14 == v13 )
    goto LABEL_18;
  v15 = 2 * v10;
  while ( 1 )
  {
    v14 = (_QWORD *)v14[1];
    if ( memcmp_0(v5, v14 + 2, 0x10uLL) < 0 )
      break;
    v5 = a3;
    if ( v14 == *(_QWORD **)(v12 + 8 * v15) )
      goto LABEL_18;
  }
  if ( memcmp_0(v14 + 2, a3, 0x10uLL) >= 0 )
  {
    v14 = (_QWORD *)*v14;
LABEL_18:
    v17 = *a4;
    if ( v14 != *a4 )
    {
      *a4[1] = v17;
      *(_QWORD *)v17[1] = v14;
      *(_QWORD *)v14[1] = a4;
      v18 = (_QWORD *)v14[1];
      v14[1] = v17[1];
      v17[1] = a4[1];
      a4[1] = v18;
    }
    v19 = *((_QWORD *)a1 + 2);
    v20 = *(_QWORD **)(v19 + 8 * v11);
    if ( v20 == *(_QWORD **)a1 )
    {
      *(_QWORD *)(v19 + 8 * v11) = a4;
      *(_QWORD *)(*((_QWORD *)a1 + 2) + 8 * v11 + 8) = a4;
    }
    else if ( v20 == v14 )
    {
      *(_QWORD *)(v19 + 8 * v11) = a4;
    }
    else
    {
      v21 = *(_QWORD **)(v19 + 8 * v11 + 8);
      v22 = (_QWORD **)*v21;
      *(_QWORD *)(v19 + 8 * v11 + 8) = *v21;
      if ( v22 != a4 )
        *(_QWORD *)(*((_QWORD *)a1 + 2) + 8 * v11 + 8) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 8 * v11 + 8) + 8LL);
    }
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid>,std::allocator<_GUID>,0>>::_Check_size(a1);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  if ( a4 != *(_QWORD ***)a1 )
  {
    *a4[1] = *a4;
    (*a4)[1] = a4[1];
    operator delete(a4);
    --*((_QWORD *)a1 + 1);
  }
  *(_QWORD *)a2 = v14;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
