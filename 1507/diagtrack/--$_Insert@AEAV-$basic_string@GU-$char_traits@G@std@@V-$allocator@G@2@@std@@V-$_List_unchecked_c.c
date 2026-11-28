/*
 * XREFs of ??$_Insert@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x180027094
 * Callers:
 *     ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180026E20 (--$emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_trait.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180027698 (-_Check_size@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180027698 (-_Check_size@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??R?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x180027784 (--R-$_Uhash_compare@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$bas.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate>,std::allocator<std::wstring>,0>>::_Insert<std::wstring &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        void **a4)
{
  void **v4; // rdi
  __int64 v8; // r8
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  void **v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  __int64 v21; // rdx
  void **v22; // rax
  void **v23; // rax
  void **v24; // rcx

  v4 = a4;
  try
  {
    v8 = a3[2];
    if ( a3[3] < 8uLL )
      v9 = a3;
    else
      v9 = (_QWORD *)*a3;
    v10 = 0xCBF29CE484222325uLL;
    v11 = 0LL;
    v12 = 2 * v8;
    if ( v12 )
    {
      do
        v10 = 0x100000001B3LL * (*((unsigned __int8 *)v9 + v11++) ^ v10);
      while ( v11 < v12 );
    }
    v13 = *(_QWORD *)(a1 + 40);
    v14 = v13 & (HIDWORD(v10) ^ v10);
    if ( *(_QWORD *)(a1 + 48) <= v14 )
    {
      v13 >>= 1;
      v14 += -1LL - v13;
    }
    v15 = *(void ***)a1;
    v16 = 2 * v14;
    v17 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(v17 + 8 * v16) != *(_QWORD *)a1 )
      v15 = **(void ****)(v17 + 8 * v16 + 8);
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate>,std::allocator<std::wstring>,0>>::_Destroy_if_not_nil(
      a1,
      a4);
    throw;
  }
  while ( 1 )
  {
    if ( v15 == *(void ***)(*(_QWORD *)(a1 + 16) + 8 * v16) )
      goto LABEL_21;
    v15 = (void **)v15[1];
    if ( !(unsigned __int8)std::_Uhash_compare<std::wstring,std::hash<std::wstring>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate>::operator()(
                             v13,
                             a3,
                             v15 + 2) )
      break;
    v4 = a4;
  }
  v4 = a4;
  if ( (unsigned __int8)std::_Uhash_compare<std::wstring,std::hash<std::wstring>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate>::operator()(
                          v13,
                          v15 + 2,
                          a3) )
  {
    v15 = (void **)*v15;
LABEL_21:
    v19 = *v4;
    if ( v15 != *v4 )
    {
      *(_QWORD *)v4[1] = v19;
      *(_QWORD *)v19[1] = v15;
      *(_QWORD *)v15[1] = v4;
      v20 = v15[1];
      v15[1] = (void *)v19[1];
      v19[1] = v4[1];
      v4[1] = v20;
    }
    v21 = *(_QWORD *)(a1 + 16);
    v22 = *(void ***)(v21 + 8 * v16);
    if ( v22 == *(void ***)a1 )
    {
      *(_QWORD *)(v21 + 8 * v16) = v4;
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v16 + 8) = v4;
    }
    else if ( v22 == v15 )
    {
      *(_QWORD *)(v21 + 8 * v16) = v4;
    }
    else
    {
      v23 = *(void ***)(v21 + 8 * v16 + 8);
      v24 = (void **)*v23;
      *(_QWORD *)(v21 + 8 * v16 + 8) = *v23;
      if ( v24 != v4 )
        *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v16 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v16 + 8)
                                                                    + 8LL);
    }
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate>,std::allocator<std::wstring>,0>>::_Check_size(a1);
    *(_QWORD *)a2 = v4;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  if ( a4 != *(void ***)a1 )
  {
    *(_QWORD *)a4[1] = *a4;
    *((_QWORD *)*a4 + 1) = a4[1];
    if ( (unsigned __int64)a4[5] >= 8 )
      operator delete(a4[2]);
    a4[5] = (void *)7;
    a4[4] = 0LL;
    *((_WORD *)a4 + 8) = 0;
    operator delete(a4);
    --*(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)a2 = v15;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
