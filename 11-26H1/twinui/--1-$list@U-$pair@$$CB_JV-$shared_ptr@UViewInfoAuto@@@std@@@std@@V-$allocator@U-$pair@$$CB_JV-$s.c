/*
 * XREFs of ??1?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180103E70
 * Callers:
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180037E60 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180103E48 (--1-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_J@s.c)
 *     _std::_Hash_std::_Umap_traits___int64_std::shared_ptr_ViewInfoAuto__std::_Uhash_compare___int64_std::hash___int64__std::equal_to___int64____std::allocator_std::pair___int64_const__std::shared_ptr_ViewInfoAuto______0___::_Hash_std::_Umap_traits___int64_std::shared_ptr_ViewInfoAuto__std::_Uhash_compare___int64_std::hash___int64__std::equal_to___int64____std::allocator_std::pair___int64_const__std::shared_ptr_ViewInfoAuto______0____::_1_::dtor$0 @ 0x1803C57CD (_std--_Hash_std--_Umap_traits___int64_std--shared_ptr_ViewInfoAuto__std--_Uhash_com_ea_1803C57CD.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180265264 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@s.c)
 */

__int64 __fastcall std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::~list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>(
        _QWORD *a1)
{
  std::_List_node<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>,void *>>>(
    a1,
    *a1);
  return std::_Deallocate<16>(*a1, 40LL);
}
