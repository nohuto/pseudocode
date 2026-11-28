/*
 * XREFs of ?_Destroy_if_not_nil@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18002A994
 * Callers:
 *     _std::_Hash_std::_Umap_traits_void_____ptr64_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer____std::_Uhash_compare_void_____ptr64_std::hash_void_____ptr64__std::equal_to_void_____ptr64____std::allocator_std::pair_void_____ptr64_const_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer________0___::_Insert_std::pair_void_____ptr64_const_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer______&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_void_____ptr64_const_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer______________::_1_::catch$0 @ 0x1800E0C92 (_std--_Hash_std--_Umap_traits_void_____ptr64_std--unique_ptr_Microsoft--Diagnostics--CConditiona.c)
 * Callees:
 *     ?erase@?$list@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18002A708 (-erase@-$list@U-$pair@QEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_del.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::_Destroy_if_not_nil(
        void **a1,
        _QWORD **a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  return std::list<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::erase(
           a1,
           &v3,
           a2);
}
