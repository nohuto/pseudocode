/*
 * XREFs of ?_Destroy_if_not_nil@?$_Hash@V?$_Umap_traits@IUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800983F0
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned_int_Microsoft::Diagnostics::CAppIdMetadata::SessionInfo_std::_Uhash_compare_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int____std::allocator_std::pair_unsigned_int_const__Microsoft::Diagnostics::CAppIdMetadata::SessionInfo____1___::_Insert_std::pair_unsigned_int_const__Microsoft::Diagnostics::CAppIdMetadata::SessionInfo__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_int_const__Microsoft::Diagnostics::CAppIdMetadata::SessionInfo__________::_1_::catch$0 @ 0x1800EA706 (_std--_Hash_std--_Umap_traits_unsigned_int_Microsoft--Diagnostics--CAppIdMetadata--SessionInfo_s.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>,1>>::_Destroy_if_not_nil(
        void **a1,
        _QWORD **a2)
{
  if ( a2 != *a1 )
  {
    *a2[1] = *a2;
    (*a2)[1] = a2[1];
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a2 + 5);
    operator delete(a2);
    a1[1] = (char *)a1[1] - 1;
  }
}
