/*
 * XREFs of ?_Destroy_if_not_nil@?$_Hash@V?$_Umap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@V?$_Uhash_compare@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$hash@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@U?$equal_to@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@2@$0A@@std@@@std@@IEAAXV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@std@@@std@@@2@@Z @ 0x180074908
 * Callers:
 *     _std::_Hash_std::_Umap_traits_std::basic_string_char_std::char_traits_char__std::allocator_char____std::tuple_unsigned___int64_enum_IdentityProviderType_std::basic_string_char_std::char_traits_char__std::allocator_char____std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil__std::_Uhash_compare_std::basic_string_char_std::char_traits_char__std::allocator_char____std::hash_std::basic_string_char_std::char_traits_char__std::allocator_char______std::equal_to_std::basic_string_char_std::char_traits_char__std::allocator_char________std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::tuple_unsigned___int64_enum_IdentityProviderType_std::basic_string_char_std::char_traits_char__std::allocator_char____std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil______0___::_Insert_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::tuple_unsigned___int64_enum_IdentityProviderType_std::basic_string_char_std::char_traits_char__std::allocator_char____std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::tuple_unsigned___int64_enum_IdentityProviderType_std::basic_string_char_std::char_traits_char__std::allocator_char____std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____________::_1_::catch$0 @ 0x1800E71D1 (_std--_Hash_std--_Umap_traits_std--basic_string_char_std--char_traits_char__std--allocator_char_.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Hash<std::_Umap_traits<std::string,std::tuple<unsigned __int64,enum IdentityProviderType,std::string,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,std::_Uhash_compare<std::string,std::hash<std::string>,std::equal_to<std::string>>,std::allocator<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Destroy_if_not_nil(
        void **a1,
        void *a2)
{
  if ( a2 != *a1 )
  {
    **((_QWORD **)a2 + 1) = *(_QWORD *)a2;
    *(_QWORD *)(*(_QWORD *)a2 + 8LL) = *((_QWORD *)a2 + 1);
    if ( *((_QWORD *)a2 + 9) >= 0x10uLL )
      operator delete(*((void **)a2 + 6));
    *((_QWORD *)a2 + 8) = 0LL;
    *((_QWORD *)a2 + 9) = 15LL;
    *((_BYTE *)a2 + 48) = 0;
    if ( *((_QWORD *)a2 + 5) >= 0x10uLL )
      operator delete(*((void **)a2 + 2));
    *((_QWORD *)a2 + 4) = 0LL;
    *((_QWORD *)a2 + 5) = 15LL;
    *((_BYTE *)a2 + 16) = 0;
    operator delete(a2);
    a1[1] = (char *)a1[1] - 1;
  }
}
