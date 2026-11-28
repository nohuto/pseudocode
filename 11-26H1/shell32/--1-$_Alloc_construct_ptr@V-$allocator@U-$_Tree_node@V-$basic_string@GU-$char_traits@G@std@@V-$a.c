/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802FDC1C
 * Callers:
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802FDD5C (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____void________std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$1 @ 0x1805D3EF4 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--basic_string_unsigned_short_std--char_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::wstring,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::wstring,void *>>>(
        __int64 a1)
{
  _QWORD *v1; // rcx

  v1 = *(_QWORD **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16>(v1, (const struct std::nothrow_t *)0x40);
}
