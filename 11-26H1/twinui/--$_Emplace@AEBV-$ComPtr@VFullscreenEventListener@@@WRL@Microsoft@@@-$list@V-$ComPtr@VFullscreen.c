/*
 * XREFs of ??$_Emplace@AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@1@QEAU21@AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x18016F494
 * Callers:
 *     ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x180170DA4 (-push_back@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFu.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEBAXXZ @ 0x1801025BC (-InternalAddRef@-$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x180115278 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18016FC94 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@V-$ComPtr@VFullscreenEventListener@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::_Emplace<Microsoft::WRL::ComPtr<FullscreenEventListener> const &>(
        __int64 a1,
        __int64 a2,
        volatile int **a3)
{
  size_t size_of; // rax
  _QWORD *v7; // rbx
  volatile int *v8; // rdx
  _QWORD *v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 8) == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("list too long");
  v11 = a1;
  v12 = 0LL;
  size_of = std::_Get_size_of_n<24>(1uLL);
  v7 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v8 = *a3;
  v7[2] = *a3;
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalAddRef(v7 + 2, v8);
  ++*(_QWORD *)(a1 + 8);
  v9 = *(_QWORD **)(a2 + 8);
  *v7 = a2;
  v7[1] = v9;
  v12 = 0LL;
  *(_QWORD *)(a2 + 8) = v7;
  *v9 = v7;
  std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>(&v11);
  return v7;
}
