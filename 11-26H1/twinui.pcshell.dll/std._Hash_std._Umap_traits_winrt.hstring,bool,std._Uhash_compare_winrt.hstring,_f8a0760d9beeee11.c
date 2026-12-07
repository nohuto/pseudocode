/*
 * XREFs of ??$_Find_last@Uhstring@winrt@@@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@_NV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBUhstring@winrt@@_N@std@@PEAX@std@@@1@AEBUhstring@winrt@@_K@Z
 * Callers:
 *     ??$_Erase@Uhstring@winrt@@@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@_NV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@4@$0A@@std@@@std@@AEAA_KAEBUhstring@winrt@@@Z
 *     ??$_Try_emplace@AEBUhstring@winrt@@$$V@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@_NV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUhstring@winrt@@_N@std@@PEAX@std@@_N@1@AEBUhstring@winrt@@@Z
 *     ??$emplace@U?$pair@$$CBUhstring@winrt@@_N@std@@@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@_NV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@_N@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBUhstring@winrt@@_N@1@@Z
 *     ?find@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@_NV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@_N@std@@@std@@@std@@@2@AEBUhstring@winrt@@@Z
 * Callees:
 *     ??$?RUhstring@winrt@@U01@@?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@QEBA_NAEBUhstring@winrt@@0@Z
 */

winrt::Windows::Internal::Shell::implementation::AppBackupListener **__fastcall std::_Hash<std::_Umap_traits<winrt::hstring,bool,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,bool>>,0>>::_Find_last<winrt::hstring>(
        __int64 a1,
        winrt::Windows::Internal::Shell::implementation::AppBackupListener **a2,
        __int64 *a3,
        __int64 a4)
{
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v5; // rcx
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v7; // rdi
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v8; // rsi

  v5 = qword_180933508;
  v7 = *(winrt::Windows::Internal::Shell::implementation::AppBackupListener **)(qword_180933518
                                                                              + 16 * (a4 & qword_180933530)
                                                                              + 8);
  if ( v7 == qword_180933508 )
  {
    *a2 = qword_180933508;
    a2[1] = 0LL;
  }
  else
  {
    v8 = *(winrt::Windows::Internal::Shell::implementation::AppBackupListener **)(qword_180933518
                                                                                + 16 * (a4 & qword_180933530));
    while ( std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>::operator()<winrt::hstring,winrt::hstring>(
              (__int64)v5,
              a3,
              (__int64 *)v7 + 2) )
    {
      if ( v7 == v8 )
      {
        *a2 = v7;
        a2[1] = 0LL;
        return a2;
      }
      v7 = (winrt::Windows::Internal::Shell::implementation::AppBackupListener *)*((_QWORD *)v7 + 1);
    }
    *a2 = *(winrt::Windows::Internal::Shell::implementation::AppBackupListener **)v7;
    a2[1] = v7;
  }
  return a2;
}
