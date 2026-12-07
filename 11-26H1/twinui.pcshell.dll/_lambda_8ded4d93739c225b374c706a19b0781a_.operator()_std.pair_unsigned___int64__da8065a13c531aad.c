/*
 * XREFs of _lambda_8ded4d93739c225b374c706a19b0781a_::operator()_std::pair_unsigned___int64_const__winrt::Windows::Internal::Shell::implementation::WindowData__&_
 * Callers:
 *     ?GetAllAppTabAllotment@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unordered_map@_K_KU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_K_K@std@@@2@@std@@XZ
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Try_emplace@AEB_K$$V@?$_Hash@V?$_Umap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@AEB_K@Z
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?find@?$_Hash@V?$_Umap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@AEB_K@Z
 *     ?GetAppIdForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 **__fastcall lambda_8ded4d93739c225b374c706a19b0781a_::operator()_std::pair_unsigned___int64_const__winrt::Windows::Internal::Shell::implementation::WindowData____(
        _QWORD **a1,
        unsigned __int8 *a2)
{
  __int64 v4; // rbx
  __int64 **result; // rax
  winrt::hstring *AppIdForWindow; // rax
  __int64 v7; // rcx
  const WCHAR *v8; // rdx
  unsigned __int64 v9; // r8
  void **v10; // rcx
  void **v11; // rdx
  __int64 v12; // rbx
  __int64 *v13; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v14[16]; // [rsp+28h] [rbp-38h] BYREF
  void *Src[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-18h]
  unsigned __int64 v17; // [rsp+50h] [rbp-10h]

  v4 = (__int64)*a1;
  result = std::_Hash<std::_Umap_traits<unsigned __int64,std::wstring,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::find(
             *a1,
             &v13,
             a2);
  if ( *result == *(__int64 **)(v4 + 8) )
  {
    AppIdForWindow = winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetAppIdForWindow(
                       (__int64)a1[2],
                       (winrt::hstring *)&v13,
                       *(_QWORD *)a2);
    *(_OWORD *)Src = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v7 = *(_QWORD *)AppIdForWindow;
    if ( *(_QWORD *)AppIdForWindow )
    {
      v8 = *(const WCHAR **)(v7 + 16);
      v9 = *(unsigned int *)(v7 + 4);
    }
    else
    {
      v8 = &pvData;
      v9 = 0LL;
    }
    std::wstring::_Construct<1,unsigned short const *>((char **)Src, v8, v9);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v13);
    if ( v16 )
    {
      v10 = (void **)(*(_QWORD *)std::_Hash<std::_Umap_traits<unsigned __int64,std::wstring,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::_Try_emplace<unsigned __int64 const &,>(
                                   *a1,
                                   (__int64)v14,
                                   a2)
                    + 24LL);
      if ( v10 != Src )
      {
        v11 = Src;
        if ( v17 > 7 )
        {
          v11 = (void **)Src[0];
        }
        std::wstring::assign(v10, v11, v16);
      }
      v12 = *a1[3];
      *(_QWORD *)(*(_QWORD *)std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Try_emplace<std::wstring const &,>(
                               a1[1],
                               (__int64)v14,
                               (__int64)Src)
                + 48LL) = v12;
    }
    return (__int64 **)std::wstring::_Tidy_deallocate((__int64)Src);
  }
  return result;
}
