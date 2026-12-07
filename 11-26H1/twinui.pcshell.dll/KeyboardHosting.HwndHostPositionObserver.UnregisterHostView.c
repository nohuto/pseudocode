/*
 * XREFs of ?UnregisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJI@Z
 * Callers:
 *     ?RegisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJIPEAUHWND__@@K@Z
 *     ?UnregisterAllHostViews@HwndHostPositionObserver@KeyboardHosting@@QEAAXXZ
 *     _lambda_3f0c3f3b9dac8c91239cd11dbc79c661_::operator()
 * Callees:
 *     ??$_Erase@PEAUHWND__@@@?$_Hash@V?$_Umap_traits@PEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@@3@$0A@@std@@@std@@AEAA_KAEBQEAUHWND__@@@Z
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@IV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@@std@@@std@@@1@V21@@Z
 *     ??4?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?find@?$_Hash@V?$_Umap_traits@IV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@std@@@std@@@2@AEBI@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::HwndHostPositionObserver::UnregisterHostView(
        KeyboardHosting::HwndHostPositionObserver *this,
        int a2)
{
  struct _Mtx_internal_imp_t *v3; // rbx
  __int64 v4; // rdi
  std::_Ref_count_base *v6; // rdi
  HWINEVENTHOOK v7; // rcx
  std::_Ref_count_base *v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  *(_OWORD *)v8 = 0LL;
  v3 = (KeyboardHosting::HwndHostPositionObserver *)((char *)this + 64);
  std::_Mutex_base::lock((KeyboardHosting::HwndHostPositionObserver *)((char *)this + 64));
  std::_Hash<std::_Umap_traits<unsigned int,std::unique_ptr<winrt::Windows::Internal::Shell::implementation::ProcessTracker::ProcessInfo>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::unique_ptr<winrt::Windows::Internal::Shell::implementation::ProcessTracker::ProcessInfo>>>,0>>::find(
    (_QWORD *)this + 18,
    &v9,
    (const unsigned __int8 *)&v10);
  v4 = v9;
  if ( v9 == *((_QWORD *)this + 19) )
  {
    _Mtx_unlock(v3);
    return 1LL;
  }
  else
  {
    std::shared_ptr<KeyboardHosting::TextUIViewInfo>::operator=((__int64 *)v8, (_QWORD *)(v9 + 24));
    std::_Hash<std::_Umap_traits<unsigned int,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>>>>>,0>(
      (_QWORD *)this + 18,
      &v9,
      v4);
    v6 = v8[0];
    std::_Hash<std::_Umap_traits<HWND__ *,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>>>,0>>::_Erase<HWND__ *>(
      (_QWORD *)this + 26,
      (const unsigned __int8 *)v8[0] + 8);
    _Mtx_unlock(v3);
    v7 = (HWINEVENTHOOK)*((_QWORD *)v6 + 3);
    if ( v7 )
    {
      UnhookWinEvent(v7);
      *((_QWORD *)v6 + 3) = 0LL;
    }
    if ( v8[1] )
    {
      std::_Ref_count_base::_Decref(v8[1]);
    }
    return 0LL;
  }
}
