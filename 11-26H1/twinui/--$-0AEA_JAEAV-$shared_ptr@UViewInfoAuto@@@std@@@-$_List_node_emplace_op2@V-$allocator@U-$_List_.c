/*
 * XREFs of ??$?0AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@1@AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x1802636F4
 * Callers:
 *     ??$emplace@AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@_N@1@AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x1802655AC (--$emplace@AEA_JAEAV-$shared_ptr@UViewInfoAuto@@@std@@@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@U.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1801152A8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  size_t size_of; // rax
  _QWORD *v8; // rdx
  __int64 v9; // rax

  *a1 = a2;
  a1[1] = 0LL;
  size_of = std::_Get_size_of_n<40>(1uLL);
  v8 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  a1[1] = v8;
  v8[2] = *a3;
  v8[3] = 0LL;
  v8[4] = 0LL;
  v9 = a4[1];
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  v8[3] = *a4;
  v8[4] = a4[1];
  return a1;
}
