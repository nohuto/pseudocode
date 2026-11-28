/*
 * XREFs of ??1?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAA@XZ @ 0x180104788
 * Callers:
 *     ??1?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180104760 (--1-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equal_.c)
 *     _std::_Hash_std::_Umap_traits_unsigned_long_EventRegistrationToken_std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__EventRegistrationToken____0___::_Hash_std::_Umap_traits_unsigned_long_EventRegistrationToken_std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__EventRegistrationToken____0____::_1_::dtor$0 @ 0x1803C394C (_std--_Hash_std--_Umap_traits_unsigned_long_EventRegistrationToken_std--_Uhash_comp_ea_1803C394C.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18021B208 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@st.c)
 */

__int64 __fastcall std::list<std::pair<unsigned long const,EventRegistrationToken>>::~list<std::pair<unsigned long const,EventRegistrationToken>>(
        _QWORD *a1)
{
  std::_List_node<std::pair<unsigned long const,EventRegistrationToken>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned long const,EventRegistrationToken>,void *>>>(
    a1,
    *a1);
  return std::_Deallocate<16>(*a1, 32LL);
}
