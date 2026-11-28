/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18022B1D8
 * Callers:
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU01@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x18022A12C (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18039F5A8 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@st.c)
 *     ??1?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18039F5D8 (--1-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trait.c)
 *     _std::_Tree_node_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::basic_string_char_std::char_traits_char__std::allocator_char______void___::_Buynode_std::allocator_std::_Tree_node_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::basic_string_char_std::char_traits_char__std::allocator_char______void______std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::basic_string_char_std::char_traits_char__std::allocator_char______&__::_1_::dtor$0 @ 0x1803C3ADB (_std--_Tree_node_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char____.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::basic_string_char_std::char_traits_char__std::allocator_char______void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::basic_string_char_std::char_traits_char__std::allocator_char______void________std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______&__::_1_::dtor$1 @ 0x1803CA843 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair_std--basic_string_ch_ea_1803CA843.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16>(v1, (struct std::nothrow_t *)0x60);
}
