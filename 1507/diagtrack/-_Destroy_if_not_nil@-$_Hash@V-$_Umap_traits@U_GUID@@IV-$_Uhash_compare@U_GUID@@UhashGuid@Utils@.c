/*
 * XREFs of ?_Destroy_if_not_nil@?$_Hash@V?$_Umap_traits@U_GUID@@IV?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@3@$0A@@std@@@std@@IEAAXV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@I@std@@@std@@@std@@@2@@Z @ 0x180039330
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_unsigned_int_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::hashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned_int____0___::_Insert_std::pair__GUID_const__unsigned_int__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__unsigned_int__________::_1_::catch$0 @ 0x1800E212C (_std--_Hash_std--_Umap_traits__GUID_unsigned_int_std--_Uhash_compare__GUID_Microsoft--Diagnostic.c)
 *     _std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::hashGuid_lessGuid__std::allocator__GUID__0___::_Insert__GUID_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types__GUID____std::_Iterator_base0____::_1_::catch$0 @ 0x1800E3941 (_std--_Hash_std--_Uset_traits__GUID_std--_Uhash_compare__GUID_Microsoft--Diagnostic_ea_1800E3941.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Hash<std::_Umap_traits<_GUID,unsigned int,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned int>>,0>>::_Destroy_if_not_nil(
        _QWORD *a1,
        _QWORD **a2)
{
  if ( a2 != (_QWORD **)*a1 )
  {
    *a2[1] = *a2;
    (*a2)[1] = a2[1];
    operator delete(a2);
    --a1[1];
  }
}
