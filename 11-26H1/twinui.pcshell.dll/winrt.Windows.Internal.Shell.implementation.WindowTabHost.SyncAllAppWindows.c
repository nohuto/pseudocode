/*
 * XREFs of ?SyncAllAppWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_KXZ
 * Callers:
 *     ?ActivateTabAndUpdateTimestamps@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA?AUWindowTabView@3UI@456@_KAEBU738456@@Z
 *     ?FindExistingWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?OnApplicationViewChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnTabsChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabDataModel@3UI@456@AEBUWindowTabDataModelTabsChangedEventArgs@38456@@Z
 *     ?UpdateAltTabFilterSetting@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??0_lambda_6b6168dda817c5975ee7d3438d2331fe_@@QEAA@AEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@PEBU?$vector_view_base@U?$vector_impl@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@UMeetAndChatFallbackProp@Shell@Internal@Windows@3@Ucollection_version@23@@5@@Z
 *     ??1?$_Hash@V?$_Umap_traits@PEAUHWND__@@PEAUHWINEVENTHOOK__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@U?$pair@QEAUHWND__@@PEAUHWINEVENTHOOK__@@@std@@@4@$0A@@std@@@std@@QEAA@XZ
 *     ??R?$_Conditionally_enabled_hash@PEAUHWINEVENTHOOK__@@$00@std@@SA_KAEBQEAUHWINEVENTHOOK__@@@Z
 *     ?find@?$_Hash@V?$_Umap_traits@_KUWindowData@implementation@Shell@Internal@Windows@winrt@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@8@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@2@AEB_K@Z
 *     ?GetAllAppTabAllotment@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unordered_map@_K_KU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_K_K@std@@@2@@std@@XZ
 *     ?SyncWindowTabDataModel@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAA_KW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncAllAppWindows(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 *v4; // rax
  unsigned __int8 *v5; // rdi
  unsigned __int8 *v6; // rbx
  _QWORD *v7; // r15
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r11
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rbx
  struct tagRECT v17; // [rsp+30h] [rbp-78h] BYREF
  float v18; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int8 *v19; // [rsp+48h] [rbp-60h]
  __int64 v20; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+18h] BYREF

  v20 = 0LL;
  winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetAllAppTabAllotment((__int64)this, &v18, a3);
  v4 = _lambda_6b6168dda817c5975ee7d3438d2331fe_::_lambda_6b6168dda817c5975ee7d3438d2331fe_(
         &v17,
         (__int64)this,
         (__int64)&v20);
  v5 = v19;
  v6 = *(unsigned __int8 **)v19;
  v7 = (_QWORD *)v4[1];
  v8 = *v4;
  while ( v6 != v5 )
  {
    if ( *std::_Hash<std::_Umap_traits<unsigned __int64,winrt::Windows::Internal::Shell::implementation::WindowData,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,winrt::Windows::Internal::Shell::implementation::WindowData>>,0>>::find(
            (_QWORD *)(v8 + 624),
            &v21,
            v6 + 16) != *(_QWORD *)(v8 + 632) )
    {
      v9 = 2 * (*(_QWORD *)(v8 + 672) & std::_Conditionally_enabled_hash<HWINEVENTHOOK__ *,1>::operator()(v6 + 16));
      v10 = *(_QWORD *)(v8 + 648);
      v11 = *(_QWORD *)(v10 + 8 * v9 + 8);
      if ( v11 != v12 )
      {
        v13 = *(_QWORD *)(v10 + 8 * v9);
        v14 = *((_QWORD *)v6 + 2);
        goto LABEL_6;
      }
      do
      {
LABEL_12:
        v14 = std::_Xout_of_range((__int64)"invalid unordered_map<K, T> key");
        __debugbreak();
        while ( 1 )
        {
          v11 = *(_QWORD *)(v11 + 8);
LABEL_6:
          if ( v14 == *(_QWORD *)(v11 + 16) )
          {
            break;
          }
          if ( v11 == v13 )
          {
            goto LABEL_12;
          }
        }
      }
      while ( !v11 );
      *v7 += winrt::Windows::Internal::Shell::implementation::WindowData::SyncWindowTabDataModel(
               v11 + 24,
               *(_DWORD *)(v8 + 792),
               *((_QWORD *)v6 + 3));
    }
    v6 = *(unsigned __int8 **)v6;
  }
  v15 = v20;
  std::_Hash<std::_Umap_traits<HWND__ *,HWINEVENTHOOK__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,HWINEVENTHOOK__ *>>,0>>::~_Hash<std::_Umap_traits<HWND__ *,HWINEVENTHOOK__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,HWINEVENTHOOK__ *>>,0>>((__int64)&v18);
  return v15;
}
