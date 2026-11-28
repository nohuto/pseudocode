/*
 * XREFs of ?_Destroy_if_not_nil@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18003D5BC
 * Callers:
 *     _std::_Hash_std::_Uset_traits_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::_Uhash_compare_std::shared_ptr_Microsoft::Diagnostics::ITrigger__Microsoft::Diagnostics::TriggerHash_Microsoft::Diagnostics::TriggerPred__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger____0___::_Insert_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_std::shared_ptr_Microsoft::Diagnostics::ITrigger______std::_Iterator_base0____::_1_::catch$0 @ 0x1800E2954 (_std--_Hash_std--_Uset_traits_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std_ea_1800E2954.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::_Destroy_if_not_nil(
        void **a1,
        _QWORD **a2)
{
  if ( a2 != *a1 )
  {
    *a2[1] = *a2;
    (*a2)[1] = a2[1];
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a2 + 2);
    operator delete(a2);
    a1[1] = (char *)a1[1] - 1;
  }
}
