/*
 * XREFs of ??$_Erase@Uhstring@winrt@@@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@_NV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@4@$0A@@std@@@std@@AEAA_KAEBUhstring@winrt@@@Z
 * Callers:
 *     ?HandlePackageUninstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUninstallingEventArgs@856@@Z
 * Callees:
 *     ??$?RUhstring@winrt@@@?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@QEBA_KAEBUhstring@winrt@@@Z
 *     ??$_Find_last@Uhstring@winrt@@@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@_NV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBUhstring@winrt@@_N@std@@PEAX@std@@@1@AEBUhstring@winrt@@_K@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBUhstring@winrt@@_N@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBUhstring@winrt@@_N@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBUhstring@winrt@@_N@std@@PEAX@std@@@1@PEAU01@@Z
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<winrt::hstring,bool,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,bool>>,0>>::_Erase<winrt::hstring>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 *v4; // r11
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v12; // [rsp+20h] [rbp-18h] BYREF

  v2 = std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>::operator()<winrt::hstring>(
         a1,
         a2);
  v5 = std::_Hash<std::_Umap_traits<winrt::hstring,bool,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,bool>>,0>>::_Find_last<winrt::hstring>(
         v3,
         &v12,
         v4,
         v2)[1];
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = qword_180933518;
  v7 = 2 * (v2 & qword_180933530);
  if ( *(winrt::Windows::Internal::Shell::implementation::AppBackupListener **)(qword_180933518
                                                                              + 16 * (v2 & qword_180933530)
                                                                              + 8) == v5 )
  {
    if ( *(winrt::Windows::Internal::Shell::implementation::AppBackupListener **)(qword_180933518
                                                                                + 16 * (v2 & qword_180933530)) == v5 )
    {
      v8 = qword_180933508;
      *(_QWORD *)(qword_180933518 + 16 * (v2 & qword_180933530)) = qword_180933508;
    }
    else
    {
      v8 = (winrt::Windows::Internal::Shell::implementation::AppBackupListener *)*((_QWORD *)v5 + 1);
    }
    *(_QWORD *)(v6 + 8 * v7 + 8) = v8;
  }
  else if ( *(winrt::Windows::Internal::Shell::implementation::AppBackupListener **)(qword_180933518
                                                                                   + 16 * (v2 & qword_180933530)) == v5 )
  {
    *(_QWORD *)(qword_180933518 + 16 * (v2 & qword_180933530)) = *(_QWORD *)v5;
  }
  v9 = *(_QWORD *)v5;
  --qword_180933510;
  **((_QWORD **)v5 + 1) = v9;
  v10 = *((_QWORD *)v5 + 1);
  *(_QWORD *)(v9 + 8) = v10;
  std::_List_node<std::pair<winrt::hstring const,bool>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<winrt::hstring const,bool>,void *>>>(
    v10,
    (volatile signed __int32 **)v5);
  return 1LL;
}
