/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@QEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 * Callers:
 *     ??$_Erase@I@?$_Hash@V?$_Umap_traits@IV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@2@$0A@@std@@@std@@AEAA_KAEBI@Z
 *     ??$_Erase@PEAUHWND__@@@?$_Hash@V?$_Umap_traits@PEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@@3@$0A@@std@@@std@@AEAA_KAEBQEAUHWND__@@@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBIV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBIV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBIV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@IV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@@std@@@std@@@1@V21@@Z
 *     ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@IV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::_List_node<std::pair<HWND__ * const,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<HWND__ * const,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>>,void *>>>(
        __int64 a1,
        _QWORD *a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)a2[4];
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  std::_Deallocate<16>(a2, (struct std::nothrow_t *)0x28);
}
