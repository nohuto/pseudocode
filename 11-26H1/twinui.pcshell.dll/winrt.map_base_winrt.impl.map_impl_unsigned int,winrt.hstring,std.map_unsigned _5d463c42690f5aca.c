/*
 * XREFs of ?Remove@?$map_base@U?$map_impl@IUhstring@winrt@@V?$map@IUhstring@winrt@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@IUhstring@3@@winrt@@QEAAXAEBI@Z
 * Callers:
 *     ?Remove@?$produce@U?$map_impl@IUhstring@winrt@@V?$map@IUhstring@winrt@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IMap@IUhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHI@Z
 * Callees:
 *     ??$_Find@I@?$_Tree@V?$_Tmap_traits@IUhstring@winrt@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUhstring@winrt@@@std@@@4@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBIUhstring@winrt@@@std@@PEAX@1@AEBI@Z
 *     ??0hresult_out_of_bounds@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??4?$_Node_handle@U?$_Tree_node@U?$pair@$$CB_KUhstring@winrt@@@std@@PEAX@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@2@U_Node_handle_map_base@2@_KUhstring@winrt@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Clear@?$_Node_handle@U?$_Tree_node@U?$pair@$$CB_KUhstring@winrt@@@std@@PEAX@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@2@U_Node_handle_map_base@2@_KUhstring@winrt@@@std@@AEAAXXZ
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUhstring@winrt@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIUhstring@winrt@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUhstring@winrt@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::map_base<winrt::impl::map_impl<unsigned int,winrt::hstring,std::map<unsigned int,winrt::hstring>,winrt::impl::single_threaded_collection_base>,unsigned int,winrt::hstring>::Remove(
        volatile signed __int32 *a1,
        _DWORD *a2)
{
  __int64 v3; // rdi
  __int64 *v4; // rax
  const struct winrt::impl::slim_source_location *v5; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-58h] BYREF
  void *v7; // [rsp+38h] [rbp-40h] BYREF
  char v8; // [rsp+40h] [rbp-38h]
  void *pExceptionObject[3]; // [rsp+48h] [rbp-30h] BYREF

  v7 = 0LL;
  v8 = 0;
  v3 = (__int64)(a1 + 2);
  if ( !a1 )
  {
    v3 = 48LL;
  }
  v4 = (__int64 *)std::_Tree<std::_Tmap_traits<unsigned int,winrt::hstring,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,winrt::hstring>>,0>>::_Find<unsigned int>(
                    (__int64 *)v3,
                    a2);
  if ( v4 == *(__int64 **)v3 )
  {
    v5 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v6);
    winrt::hresult_out_of_bounds::hresult_out_of_bounds((winrt::hresult_out_of_bounds *)pExceptionObject, v5);
    throw (winrt::hresult_out_of_bounds *)pExceptionObject;
  }
  _InterlockedIncrement(a1);
  pExceptionObject[0] = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,winrt::hstring>>>::_Extract(
                          (_QWORD *)v3,
                          v4);
  std::_Node_handle<std::_Tree_node<std::pair<unsigned __int64 const,winrt::hstring>,void *>,std::allocator<std::pair<unsigned __int64 const,winrt::hstring>>,std::_Node_handle_map_base,unsigned __int64,winrt::hstring>::operator=(
    &v7,
    pExceptionObject);
  std::_Node_handle<std::_Tree_node<std::pair<unsigned __int64 const,winrt::hstring>,void *>,std::allocator<std::pair<unsigned __int64 const,winrt::hstring>>,std::_Node_handle_map_base,unsigned __int64,winrt::hstring>::_Clear(pExceptionObject);
  std::_Node_handle<std::_Tree_node<std::pair<unsigned __int64 const,winrt::hstring>,void *>,std::allocator<std::pair<unsigned __int64 const,winrt::hstring>>,std::_Node_handle_map_base,unsigned __int64,winrt::hstring>::_Clear(&v7);
}
