/*
 * XREFs of ?SyncWindowTabDataModel@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAA_KW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 * Callers:
 *     ?SyncAllAppWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_KXZ
 *     ?UpdateTabsForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAX_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBUguid@winrt@@@?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@AEAAPEAUguid@winrt@@QEAU23@AEBU23@@Z
 *     ??0?$unordered_set@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@V?$allocator@Uguid@winrt@@@4@@std@@QEAA@XZ
 *     ??1?$_Hash@V?$_Umap_traits@PEAUHWND__@@PEAUHWINEVENTHOOK__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@U?$pair@QEAUHWND__@@PEAUHWINEVENTHOOK__@@@std@@@4@$0A@@std@@@std@@QEAA@XZ
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@std@@@4@$0A@@std@@@std@@IEBA_K_K@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@Uguid@winrt@@V?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@Uguid@winrt@@@4@$0A@@std@@@std@@IEAAX_K@Z
 *     ?ActivateTabUnderLock@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXUguid@6@@Z
 *     ?AddTab@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabView@3UI@456@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@Uguid@winrt@@UWindowTabView@Shell@UI@Internal@Windows@2@V?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUguid@winrt@@UWindowTabView@Shell@UI@Internal@Windows@2@@std@@@9@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUguid@winrt@@UWindowTabView@Shell@UI@Internal@Windows@2@@std@@@std@@@std@@@2@AEBUguid@winrt@@@Z
 *     ?find@?$_Hash@V?$_Uset_traits@Uguid@winrt@@V?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@Uguid@winrt@@@4@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@Uguid@winrt@@@std@@@std@@@2@AEBUguid@winrt@@@Z
 *     ?front@?$deque@UInputSwitcherAsyncAction@implementation@Shell@Internal@Windows@winrt@@V?$allocator@UInputSwitcherAsyncAction@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@QEAAAEAUInputSwitcherAsyncAction@implementation@Shell@Internal@Windows@winrt@@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWindowTabView@Shell@UI@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowTabView@Shell@UI@Internal@45@@impl@winrt@@QEBA@I@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Id@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RemoveTab@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXUguid@6@@Z
 *     ?SyncTabProxyWindows@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::WindowData::SyncWindowTabDataModel(
        __int64 a1,
        int a2,
        unsigned __int64 a3)
{
  int v4; // r13d
  unsigned int v5; // r15d
  int NetworkConnectivityLevel; // eax
  char v7; // r12
  _QWORD *v8; // rax
  __int64 v9; // rsi
  unsigned __int64 i; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  _OWORD *v14; // rbx
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  float v17; // xmm0_4
  float v18; // xmm1_4
  _QWORD *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // r8
  __int128 ***v23; // rbx
  __int128 **v24; // rdi
  __int128 *v25; // rbx
  __int128 *v26; // rsi
  _QWORD *v27; // rax
  __int128 *v28; // rbx
  __int64 v30; // rbx
  _QWORD *v31; // rdi
  _QWORD *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdi
  unsigned __int64 v35; // rax
  _QWORD *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // [rsp+20h] [rbp-A9h] BYREF
  int v39; // [rsp+28h] [rbp-A1h]
  __int128 v40; // [rsp+30h] [rbp-99h] BYREF
  __int128 *v41; // [rsp+40h] [rbp-89h]
  __int64 v42; // [rsp+48h] [rbp-81h] BYREF
  int v43; // [rsp+50h] [rbp-79h]
  __int128 ***v44; // [rsp+58h] [rbp-71h]
  _QWORD v45[2]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v46; // [rsp+70h] [rbp-59h] BYREF
  _QWORD *v47; // [rsp+78h] [rbp-51h] BYREF
  __int64 v48; // [rsp+80h] [rbp-49h]
  __int64 v49; // [rsp+88h] [rbp-41h]
  __int64 v50; // [rsp+A0h] [rbp-29h]
  __int64 v51; // [rsp+A8h] [rbp-21h]
  unsigned __int64 v52; // [rsp+B0h] [rbp-19h]
  __int64 v53; // [rsp+B8h] [rbp-11h]
  __int128 v54; // [rsp+C0h] [rbp-9h] BYREF
  __int128 v55; // [rsp+D0h] [rbp+7h] BYREF

  v52 = a3;
  v43 = a2;
  v4 = 0;
  v39 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)a1);
  v53 = a1;
  std::unordered_set<winrt::guid>::unordered_set<winrt::guid>((__int64)&v46);
  v40 = 0LL;
  v41 = 0LL;
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
    (__int64 **)(a1 + 16),
    &v38);
  v5 = 0;
  NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v38);
  v39 = NetworkConnectivityLevel;
  v44 = (__int128 ***)(a1 + 96);
  v7 = 1;
  while ( v5 != NetworkConnectivityLevel )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::UI::Shell::WindowTabView>,winrt::Windows::Internal::UI::Shell::WindowTabView>::GetAt(
      &v38,
      (winrt *)&v42,
      v5);
    v4 |= 4u;
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
      &v42,
      &v55);
    v8 = std::_Hash<std::_Umap_traits<winrt::guid,winrt::Windows::Internal::UI::Shell::WindowTabView,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<std::pair<winrt::guid const,winrt::Windows::Internal::UI::Shell::WindowTabView>>,0>>::find(
           (_QWORD *)(a1 + 88),
           v45,
           (__int64)&v55);
    v44 = (__int128 ***)(a1 + 96);
    if ( *v8 == *(_QWORD *)(a1 + 96) )
    {
      winrt::Windows::Internal::Shell::implementation::WindowData::AddTab(
        (winrt::Windows::Internal::Shell::implementation::WindowData *)a1,
        (const struct winrt::Windows::Internal::UI::Shell::WindowTabView *)&v42);
    }
    v9 = 0xCBF29CE484222325uLL;
    for ( i = 0LL; i < 0x10; ++i )
    {
      v9 = 0x100000001B3LL * (*((unsigned __int8 *)&v55 + i) ^ (unsigned __int64)v9);
    }
    v11 = *(_QWORD **)(v49 + 16 * (v9 & v50) + 8);
    v12 = v47;
    if ( v11 == v47 )
    {
LABEL_13:
      if ( v48 == 0x7FFFFFFFFFFFFFFLL )
      {
        std::_Xlength_error((__int64)"unordered_map/set too long");
      }
      v54 = (unsigned __int64)&v47;
      v14 = std::_Allocate<16,std::_Default_allocate_traits>(32LL);
      *((_QWORD *)&v54 + 1) = v14;
      v14[1] = v55;
      v15 = v48;
      v16 = v48 + 1;
      if ( v48 + 1 < 0 )
      {
        v17 = (float)(int)(v16 & 1 | (v16 >> 1)) + (float)(int)(v16 & 1 | (v16 >> 1));
      }
      else
      {
        v17 = (float)(int)v16;
      }
      if ( v51 < 0 )
      {
        v18 = (float)(v51 & 1 | (unsigned int)((unsigned __int64)v51 >> 1))
            + (float)(v51 & 1 | (unsigned int)((unsigned __int64)v51 >> 1));
      }
      else
      {
        v18 = (float)(int)v51;
      }
      if ( (float)(v17 / v18) > *(float *)&v46 )
      {
        v35 = std::_Hash<std::_Umap_traits<winrt::hstring,std::unordered_set<unsigned int>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::unordered_set<unsigned int>>>,0>>::_Desired_grow_bucket_count(
                (__int64)&v46,
                v16);
        std::_Hash<std::_Uset_traits<winrt::guid,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<winrt::guid>,0>>::_Forced_rehash(
          &v46,
          v35);
        v36 = *(_QWORD **)(v49 + 16 * (v9 & v50) + 8);
        v12 = v47;
        if ( v36 != v47 )
        {
          while ( 1 )
          {
            v37 = *((_QWORD *)v14 + 2) - v36[2];
            if ( !v37 )
            {
              v37 = *((_QWORD *)v14 + 3) - v36[3];
            }
            if ( !v37 )
            {
              v12 = (_QWORD *)*v36;
              goto LABEL_63;
            }
            if ( v36 == *(_QWORD **)(v49 + 16 * (v9 & v50)) )
            {
              break;
            }
            v36 = (_QWORD *)v36[1];
          }
          v12 = v36;
        }
LABEL_63:
        v15 = v48;
      }
      *((_QWORD *)&v54 + 1) = 0LL;
      v19 = (_QWORD *)v12[1];
      v48 = v15 + 1;
      *(_QWORD *)v14 = v12;
      *((_QWORD *)v14 + 1) = v19;
      *v19 = v14;
      v12[1] = v14;
      v20 = 2 * (v9 & v50);
      v21 = v49;
      v22 = *(_QWORD **)(v49 + 16 * (v9 & v50));
      if ( v22 == v47 )
      {
        *(_QWORD *)(v49 + 16 * (v9 & v50)) = v14;
LABEL_21:
        *(_QWORD *)(v21 + 8 * v20 + 8) = v14;
        goto LABEL_22;
      }
      if ( v22 == v12 )
      {
        *(_QWORD *)(v49 + 16 * (v9 & v50)) = v14;
      }
      else if ( *(_QWORD **)(v49 + 16 * (v9 & v50) + 8) == v19 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      while ( 1 )
      {
        v13 = v55 - v11[2];
        if ( (_QWORD)v55 == v11[2] )
        {
          v13 = *((_QWORD *)&v55 + 1) - v11[3];
        }
        if ( !v13 )
        {
          break;
        }
        if ( v11 == *(_QWORD **)(v49 + 16 * (v9 & v50)) )
        {
          v12 = v11;
          goto LABEL_13;
        }
        v11 = (_QWORD *)v11[1];
      }
    }
LABEL_22:
    if ( v42 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v42);
    }
    ++v5;
    NetworkConnectivityLevel = v39;
  }
  if ( v38 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v38);
    v23 = (__int128 ***)(a1 + 96);
  }
  else
  {
    v23 = v44;
  }
  v24 = *v23;
  v25 = **v23;
  v26 = (__int128 *)*((_QWORD *)&v40 + 1);
  while ( v25 != (__int128 *)v24 )
  {
    v27 = std::_Hash<std::_Uset_traits<winrt::guid,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<winrt::guid>,0>>::find(
            &v46,
            v45,
            (__int64)(v25 + 1));
    if ( (_QWORD *)*v27 == v47 )
    {
      if ( v26 == v41 )
      {
        std::vector<winrt::guid>::_Emplace_reallocate<winrt::guid const &>((void **)&v40, (__int64)v26, v25 + 1);
        v26 = (__int128 *)*((_QWORD *)&v40 + 1);
      }
      else
      {
        *v26 = v25[1];
        v26 = (__int128 *)(*((_QWORD *)&v40 + 1) + 16LL);
        *((_QWORD *)&v40 + 1) += 16LL;
      }
    }
    v25 = *(__int128 **)v25;
  }
  v28 = (__int128 *)v40;
  if ( (__int128 *)v40 != v26 )
  {
    do
    {
      v54 = *v28;
      winrt::Windows::Internal::Shell::implementation::WindowData::RemoveTab((_QWORD *)a1, &v54);
      ++v28;
    }
    while ( v28 != v26 );
    v28 = (__int128 *)v40;
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
      (__int64 **)(a1 + 16),
      &v38);
    v45[0] = 0LL;
    v39 = v4 | 1;
    v30 = v38;
    if ( !v38 )
    {
      goto LABEL_45;
    }
    v31 = (_QWORD *)std::deque<winrt::Windows::Internal::Shell::implementation::InputSwitcherAsyncAction>::front((_QWORD *)(a1 + 152));
    v32 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
            &v38,
            &v54);
    v33 = *v32 - *v31;
    if ( *v32 == *v31 )
    {
      v33 = v32[1] - v31[1];
    }
    if ( !v33 )
    {
LABEL_45:
      v7 = 0;
    }
    if ( v7 )
    {
      v54 = *winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
               &v38,
               &v55);
      winrt::Windows::Internal::Shell::implementation::WindowData::ActivateTabUnderLock((_QWORD *)a1, &v54);
    }
    winrt::Windows::Internal::Shell::implementation::WindowData::SyncTabProxyWindows((_QWORD *)a1, v43, v52);
    v34 = *(_QWORD *)(a1 + 104);
    if ( v30 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v38);
    }
    if ( (_QWORD)v40 )
    {
      std::_Deallocate<16>(
        (void *)v40,
        (struct std::nothrow_t *)(((unsigned __int64)v41 - v40) & 0xFFFFFFFFFFFFFFF0uLL));
      v40 = 0LL;
      v41 = 0LL;
    }
    std::_Hash<std::_Umap_traits<HWND__ *,HWINEVENTHOOK__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,HWINEVENTHOOK__ *>>,0>>::~_Hash<std::_Umap_traits<HWND__ *,HWINEVENTHOOK__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,HWINEVENTHOOK__ *>>,0>>((__int64)&v46);
    if ( a1 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)a1);
    }
    return v34;
  }
  else
  {
    if ( v28 )
    {
      std::_Deallocate<16>(v28, (struct std::nothrow_t *)(((char *)v41 - (char *)v28) & 0xFFFFFFFFFFFFFFF0uLL));
      v40 = 0LL;
      v41 = 0LL;
    }
    std::_Hash<std::_Umap_traits<HWND__ *,HWINEVENTHOOK__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,HWINEVENTHOOK__ *>>,0>>::~_Hash<std::_Umap_traits<HWND__ *,HWINEVENTHOOK__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,HWINEVENTHOOK__ *>>,0>>((__int64)&v46);
    if ( a1 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)a1);
    }
    return 0LL;
  }
}
