/*
 * XREFs of ?GetAllWindows@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAA?AV?$unordered_map@Uhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@U?$hash@Uhstring@winrt@@@4@U?$equal_to@Uhstring@winrt@@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@@4@@std@@XZ
 * Callers:
 *     ?RecoverRemoteSessionsData@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 * Callees:
 *     ??$?0V?$allocator@U?$_List_node@_KPEAX@std@@@std@@@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA@AEBV01@AEBV?$allocator@U?$_List_node@_KPEAX@std@@@1@@Z
 *     ??$_Try_emplace@AEBUhstring@winrt@@$$V@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@PEAX@std@@_N@1@AEBUhstring@winrt@@@Z
 *     ??$emplace_back@PEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAAEAPEAUHWND__@@$$QEAPEAU2@@Z
 *     ??0?$pair@$$CBUhstring@winrt@@V?$unordered_set@_KU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@_K@2@@std@@@std@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$pair@$$CBUhstring@winrt@@V?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@std@@QEAA@XZ
 *     ?_Alloc_sentinel_and_proxy@?$list@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@@2@@std@@AEAAXXZ
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=7
__int64 *__fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::GetAllWindows(
        PSRWLOCK SRWLock,
        __int64 *a2)
{
  unsigned __int64 *v4; // rbx
  _QWORD *Ptr; // r14
  _QWORD *i; // rbx
  _QWORD *v7; // rsi
  _QWORD *j; // rdi
  _QWORD *v9; // rax
  _BYTE v11[24]; // [rsp+28h] [rbp-81h] BYREF
  volatile signed __int32 *v12; // [rsp+40h] [rbp-69h] BYREF
  _BYTE v13[72]; // [rsp+48h] [rbp-61h] BYREF
  __int64 v14; // [rsp+90h] [rbp-19h] BYREF
  _QWORD *v15; // [rsp+98h] [rbp-11h]
  volatile signed __int32 *v16; // [rsp+110h] [rbp+67h] BYREF
  __int64 *v17; // [rsp+118h] [rbp+6Fh]
  __int64 v18; // [rsp+120h] [rbp+77h] BYREF
  PSRWLOCK v19; // [rsp+128h] [rbp+7Fh]

  v17 = a2;
  *(_DWORD *)a2 = 0;
  v4 = (unsigned __int64 *)(a2 + 1);
  a2[1] = 0LL;
  a2[2] = 0LL;
  std::list<std::pair<winrt::hstring const,std::vector<winrt::Windows::UI::WindowId>>>::_Alloc_sentinel_and_proxy(a2 + 1);
  a2[3] = 0LL;
  a2[4] = 0LL;
  a2[5] = 0LL;
  a2[6] = 7LL;
  a2[7] = 8LL;
  *(_DWORD *)a2 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>>>>::_Assign_grow(
    (__int64)(a2 + 3),
    0x10uLL,
    *v4);
  AcquireSRWLockShared(SRWLock);
  v19 = SRWLock;
  Ptr = SRWLock[2].Ptr;
  for ( i = (_QWORD *)*Ptr; i != Ptr; i = (_QWORD *)*i )
  {
    std::pair<winrt::hstring const,std::unordered_set<unsigned __int64>>::pair<winrt::hstring const,std::unordered_set<unsigned __int64>>(
      (winrt::hstring *)&v12,
      (const struct winrt::hstring *)(i + 2));
    winrt::hstring::hstring((winrt::hstring *)&v16, (const struct winrt::hstring *)&v12);
    std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>(
      &v14,
      (__int64)v13);
    v7 = v15;
    for ( j = (_QWORD *)*v15; j != v7; j = (_QWORD *)*j )
    {
      v18 = j[2];
      v9 = (_QWORD *)std::_Hash<std::_Umap_traits<winrt::hstring,std::vector<winrt::Windows::UI::WindowId>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::vector<winrt::Windows::UI::WindowId>>>,0>>::_Try_emplace<winrt::hstring const &,>(
                       a2,
                       (__int64)v11,
                       (__int64 *)&v16);
      std::vector<HWND__ *>::emplace_back<HWND__ *>(*v9 + 24LL, &v18);
    }
    std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::~_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>((__int64)&v14);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
    std::pair<winrt::hstring const,std::unordered_set<unsigned int>>::~pair<winrt::hstring const,std::unordered_set<unsigned int>>(&v12);
  }
  ReleaseSRWLockShared(SRWLock);
  return a2;
}
