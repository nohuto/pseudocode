/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180266940
 * Callers:
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180266964 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto.c)
 *     _std::_List_node_emplace_op2_std::allocator_std::_List_node_std::pair___int64_const__std::shared_ptr_ViewInfoAuto____void_______::_List_node_emplace_op2_std::allocator_std::_List_node_std::pair___int64_const__std::shared_ptr_ViewInfoAuto____void__________int64_&_std::shared_ptr_ViewInfoAuto__&__::_1_::dtor$0 @ 0x1803C56D7 (_std--_List_node_emplace_op2_std--allocator_std--_List_node_std--pair___int64_const__std--shared.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16>(v1, (struct std::nothrow_t *)0x28);
}
