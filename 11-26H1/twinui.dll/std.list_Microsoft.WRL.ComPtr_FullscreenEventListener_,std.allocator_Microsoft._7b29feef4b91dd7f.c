/*
 * XREFs of ??$_Emplace@AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@1@QEAU21@AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::_Emplace<Microsoft::WRL::ComPtr<FullscreenEventListener> const &>(
        __int64 a1,
        __int64 a2,
        volatile int **a3)
{
  __int64 size_of; // rax
  _QWORD *v7; // rbx
  volatile int *v8; // rdx
  _QWORD *v9; // rcx
  volatile int *v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 8) == 0xAAAAAAAAAAAAAAALL )
  {
    std::_Xlength_error((__int64)"list too long");
  }
  v12 = a1;
  v13 = 0LL;
  size_of = std::_Get_size_of_n<24>(1uLL);
  v7 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v8 = *a3;
  v7[2] = *a3;
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalAddRef(v7 + 2, v8);
  ++*(_QWORD *)(a1 + 8);
  v9 = *(_QWORD **)(a2 + 8);
  *v7 = a2;
  v7[1] = v9;
  v13 = 0LL;
  *(_QWORD *)(a2 + 8) = v7;
  *v9 = v7;
  std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>(
    (__int64)&v12,
    v10);
  return v7;
}
