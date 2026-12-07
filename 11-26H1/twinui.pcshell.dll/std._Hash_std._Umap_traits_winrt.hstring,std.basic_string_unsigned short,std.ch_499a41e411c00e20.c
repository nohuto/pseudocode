/*
 * XREFs of ??$emplace@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 * Callers:
 *     ?BuildRegistryKeyMap@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?GetAppThatWasUpdatedOrInstalled@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$optional@U?$pair@Uhstring@winrt@@U12@@std@@@std@@PEAUHKEY__@@PEBG@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Find_last@Uhstring@winrt@@@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@AEBUhstring@winrt@@_K@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??R?$_Conditionally_enabled_hash@V?$basic_string_view@GU?$char_traits@G@std@@@std@@$00@std@@SA_KAEBV?$basic_string_view@GU?$char_traits@G@std@@@1@@Z
 *     ?_Check_max_size@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@4@$0A@@std@@@std@@IEBAXXZ
 *     ?_Check_rehash_required_1@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@4@$0A@@std@@@std@@IEBA_NXZ
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@4@$0A@@std@@@std@@IEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<winrt::hstring,std::wstring,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::wstring>>,0>>::emplace<std::pair<winrt::hstring const,std::wstring>>(
        _QWORD *a1,
        __int64 a2,
        const struct winrt::hstring *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rsi
  const WCHAR *v8; // r11
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rbp
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r9
  const wchar_t *v15; // r8
  __int64 v16; // rax
  const wchar_t *v17; // rcx
  size_t v18; // rdx
  _QWORD *v20; // rdi
  _QWORD *v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rdx
  const WCHAR *v25; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v26; // [rsp+28h] [rbp-30h]

  v6 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 )
  {
    v25 = *(const WCHAR **)(v6 + 16);
    v26 = (_QWORD *)*(unsigned int *)(v6 + 4);
  }
  else
  {
    v25 = &pvData;
    v26 = 0LL;
  }
  v7 = std::_Conditionally_enabled_hash<std::basic_string_view<unsigned short>,1>::operator()((__int64)&v25);
  v9 = a1[3];
  v10 = *(_QWORD *)(v9 + 16 * (a1[6] & v7) + 8);
  v11 = a1[1];
  if ( v10 != v11 )
  {
    v12 = *(_QWORD *)(v9 + 16 * (a1[6] & v7));
    while ( 1 )
    {
      v13 = *(_QWORD *)(v10 + 16);
      if ( v13 )
      {
        v14 = *(unsigned int *)(v13 + 4);
        v15 = *(const wchar_t **)(v13 + 16);
      }
      else
      {
        v14 = 0LL;
        v15 = v8;
      }
      v16 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 )
      {
        v17 = *(const wchar_t **)(v16 + 16);
        v18 = *(unsigned int *)(v16 + 4);
      }
      else
      {
        v17 = v8;
        v18 = 0LL;
      }
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v17, v18, v15, v14) )
      {
        *(_QWORD *)a2 = v10;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      if ( v10 == v12 )
      {
        break;
      }
      v10 = *(_QWORD *)(v10 + 8);
      v8 = &pvData;
    }
    v11 = v10;
  }
  std::_Hash<std::_Umap_traits<winrt::hstring,std::wstring,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::wstring>>,0>>::_Check_max_size((__int64)a1);
  v25 = (const WCHAR *)(a1 + 1);
  v26 = 0LL;
  v20 = std::_Allocate<16,std::_Default_allocate_traits>(56LL);
  v26 = v20;
  winrt::hstring::hstring((winrt::hstring *)(v20 + 2), a3);
  std::wstring::wstring((__int64)(v20 + 3), (__int64)a3 + 8);
  if ( std::_Hash<std::_Umap_traits<winrt::hstring,std::wstring,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::wstring>>,0>>::_Check_rehash_required_1((__int64)a1) )
  {
    std::_Hash<std::_Umap_traits<winrt::hstring,std::wstring,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::wstring>>,0>>::_Rehash_for_1(a1);
    v11 = *std::_Hash<std::_Umap_traits<winrt::hstring,std::wstring,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::wstring>>,0>>::_Find_last<winrt::hstring>(
             a1,
             &v25,
             v20 + 2,
             v7);
  }
  v21 = *(_QWORD **)(v11 + 8);
  ++a1[2];
  *v20 = v11;
  v20[1] = v21;
  *v21 = v20;
  *(_QWORD *)(v11 + 8) = v20;
  v22 = 2 * (a1[6] & v7);
  v23 = a1[3];
  v24 = *(_QWORD *)(v23 + 8 * v22);
  if ( v24 == a1[1] )
  {
    *(_QWORD *)(v23 + 8 * v22) = v20;
    goto LABEL_26;
  }
  if ( v24 == v11 )
  {
    *(_QWORD *)(v23 + 8 * v22) = v20;
    goto LABEL_12;
  }
  if ( *(_QWORD **)(v23 + 8 * v22 + 8) == v21 )
  {
LABEL_26:
    *(_QWORD *)(v23 + 8 * v22 + 8) = v20;
  }
LABEL_12:
  *(_QWORD *)a2 = v20;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
