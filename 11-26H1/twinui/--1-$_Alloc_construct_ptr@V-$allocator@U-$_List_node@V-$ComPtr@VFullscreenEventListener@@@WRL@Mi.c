/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18016FC18
 * Callers:
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18016FC64 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@V-$ComPtr@UIImmersiveMonitor@@@WRL@Micros.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18016FC94 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@V-$ComPtr@VFullscreenEventListener@@@WRL@.c)
 *     ??$emplace@AEBQEAUHWND__@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x1802D3E08 (--$emplace@AEBQEAUHWND__@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@PEAUHWND__@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802D426C (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@PEAUHWND__@@PEAX@std@@@std@@@std@@QEAA@XZ.c)
 *     _std::_Hash_std::_Uset_traits_HWND_____std::_Uhash_compare_HWND_____std::hash_HWND______std::equal_to_HWND________std::allocator_HWND______0___::emplace_HWND_____const_&__::_1_::dtor$1 @ 0x1803C154A (_std--_Hash_std--_Uset_traits_HWND_____std--_Uhash_compare_HWND_____std--hash_HWND______std--equ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16>(v1, (struct std::nothrow_t *)0x18);
}
