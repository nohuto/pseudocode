/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1803AFD84
 * Callers:
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1803AFDD8 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@.c)
 *     _std::_Tree_std::_Tset_traits_Microsoft::WRL::ComPtr_IShellItem__ShellItemCompare_std::allocator_Microsoft::WRL::ComPtr_IShellItem____0___::_Emplace_Microsoft::WRL::ComPtr_IShellItem____::_1_::dtor$2 @ 0x1805D5B05 (_std--_Tree_std--_Tset_traits_Microsoft--WRL--ComPtr_IShellItem__ShellItemCompare_std--allocator.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<Microsoft::WRL::ComPtr<IShellItem>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<Microsoft::WRL::ComPtr<IShellItem>,void *>>>(
        __int64 a1)
{
  _QWORD *v1; // rcx

  v1 = *(_QWORD **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16>(v1, (const struct std::nothrow_t *)0x28);
}
