/*
 * XREFs of ?RestoreRemoteSystemsDataAndNotifyOnLocal@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@AEBV?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@Z
 * Callers:
 *     ?RecoverRemoteSessionsData@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@URemoteSystem@RemoteSystemData@@@std@@@std@@YAXPEAURemoteSystem@RemoteSystemData@@QEAU12@AEAV?$allocator@URemoteSystem@RemoteSystemData@@@0@@Z
 *     ??$_Emplace_reallocate@AEAURemoteSystem@RemoteSystemData@@@?$vector@URemoteSystem@RemoteSystemData@@V?$allocator@URemoteSystem@RemoteSystemData@@@std@@@std@@AEAAPEAURemoteSystem@RemoteSystemData@@QEAU23@AEAU23@@Z
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z
 *     ??$construct@URemoteSystem@RemoteSystemData@@AEAU12@@?$_Default_allocator_traits@V?$allocator@URemoteSystem@RemoteSystemData@@@std@@@std@@SAXAEAV?$allocator@URemoteSystem@RemoteSystemData@@@1@QEAURemoteSystem@RemoteSystemData@@AEAU34@@Z
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@V?$ComPtr@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@23@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Xrange@?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@CAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DeleteWindow@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@AEBUhstring@6@@Z
 *     ?GetDataFromFileMappings@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@RemoteSystemData@@AEBUWindowId@UI@56@@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@_KUhstring@winrt@@@Collections@Foundation@Windows@winrt@@_KUhstring@5@@impl@winrt@@QEBA@AEB_KAEBUhstring@param@3@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?TryGetProviderServicesForAppWindow@RemoteSystemServiceBroker@implementation@Shell@Internal@Windows@winrt@@SA?AUIRemoteSystemServicesExtension@RemoteSystems@3456@AEBUWindowId@UI@56@@Z
 *     ?UpdateModifiedPropertiesAndNotify@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowId@UI@56@AEBURemoteSystem@RemoteSystemData@@_N@Z
 *     _lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()
 */

// Hidden C++ exception states: #wind=6
char __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RestoreRemoteSystemsDataAndNotifyOnLocal(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *this,
        struct winrt::hstring *a2,
        __int64 *a3)
{
  char v6; // r15
  unsigned int v7; // r12d
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rdx
  volatile signed __int32 *v11; // rbx
  winrt *ProviderServicesForAppWindow; // rax
  bool v13; // di
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 *i; // rbx
  __int64 *v18; // rdi
  __int64 v19; // rcx
  char *v20; // rdi
  void ***j; // rbx
  void ***v22; // rsi
  __int128 v23; // [rsp+20h] [rbp-89h] BYREF
  __int64 v24; // [rsp+30h] [rbp-79h]
  __int128 v25; // [rsp+38h] [rbp-71h] BYREF
  __int64 v26; // [rsp+48h] [rbp-61h]
  void *Src[4]; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v28[56]; // [rsp+70h] [rbp-39h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v30[10]; // [rsp+B0h] [rbp+7h] BYREF
  void **v31; // [rsp+120h] [rbp+77h] BYREF
  void (__fastcall ***v32)(_QWORD, __int64 *, __int64 *); // [rsp+128h] [rbp+7Fh] BYREF

  tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>>(
    (struct wil::details::IFailureCallback *)v28,
    (volatile signed __int32 *)a2);
  v6 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v7 = 0;
  v8 = a3[1];
  v9 = *a3;
  if ( (v8 - *a3) >> 3 )
  {
    v10 = 0LL;
    do
    {
      if ( (v8 - v9) >> 3 <= v10 )
      {
        std::vector<winrt::Windows::UI::WindowId>::_Xrange();
        JUMPOUT(0x18068CCC6LL);
      }
      v11 = *(volatile signed __int32 **)(v9 + 8 * v10);
      v31 = (void **)v11;
      v32 = 0LL;
      ProviderServicesForAppWindow = winrt::Windows::Internal::Shell::implementation::RemoteSystemServiceBroker::TryGetProviderServicesForAppWindow(
                                       (winrt *)Src,
                                       (__int64 *)&v31);
      v13 = winrt::Windows::Foundation::operator!=(
              (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))ProviderServicesForAppWindow,
              &v32);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)Src);
      if ( v13 )
      {
        v6 = 1;
        if ( *((_QWORD *)&v23 + 1) == v24 )
        {
          std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
            (void **)&v23,
            *((__int64 *)&v23 + 1),
            (__int64 *)&v31);
        }
        else
        {
          **((_QWORD **)&v23 + 1) = v11;
          *((_QWORD *)&v23 + 1) += 8LL;
        }
      }
      else
      {
        winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::DeleteWindow(
          *((winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper **)this + 4),
          (const struct winrt::Windows::UI::WindowId *)&v31,
          a2);
      }
      ++v7;
      v8 = a3[1];
      v9 = *a3;
      v10 = v7;
    }
    while ( v7 < (unsigned __int64)((v8 - *a3) >> 3) );
  }
  if ( tip2::details::shared_data<1,0,0>::is_running(v29 + 8) )
  {
    tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>(
      (__int64 *)&v31,
      &v29);
    winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)a2, Src);
    std::wstring::assign(v31 + 34, Src[0], (unsigned __int64)Src[1]);
    tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>((volatile signed __int32 **)&v31);
    v15 = (__int64)(*((_QWORD *)&v23 + 1) - v23) >> 3;
    tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>(
      (__int64 *)&v31,
      &v29);
    v31[42] = (void *)v15;
    tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>((volatile signed __int32 **)&v31);
  }
  if ( v6 )
  {
    v25 = 0LL;
    v26 = 0LL;
    v18 = (__int64 *)*((_QWORD *)&v23 + 1);
    for ( i = (__int64 *)v23; i != v18; ++i )
    {
      v31 = (void **)*i;
      winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetDataFromFileMappings(
        (__int64)this,
        (__int64)Src,
        (__int64 *)&v31);
      winrt::hstring::operator=((volatile signed __int32 **)Src, (__int64 *)a2);
      if ( *((_QWORD *)&v25 + 1) == v26 )
      {
        std::vector<RemoteSystemData::RemoteSystem>::_Emplace_reallocate<RemoteSystemData::RemoteSystem &>(
          (__int64 *)&v25,
          *((__int64 *)&v25 + 1),
          (__int64)Src);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<RemoteSystemData::RemoteSystem>>::construct<RemoteSystemData::RemoteSystem,RemoteSystemData::RemoteSystem &>(
          v19,
          *((__int64 *)&v25 + 1),
          (__int64)Src);
        *((_QWORD *)&v25 + 1) += 32LL;
      }
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v32, (RTL_SRWLOCK *)this + 16);
      v30[0] = *(_QWORD *)a2;
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
        (__int64 **)this + 19,
        i,
        v30);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v32);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)Src);
    }
    lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()(v14, (__int64)Src, (unsigned __int64 *)&v25);
    v20 = 0LL;
    v22 = (void ***)*((_QWORD *)&v23 + 1);
    for ( j = (void ***)v23; j != v22; ++j )
    {
      v31 = *j;
      winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::UpdateModifiedPropertiesAndNotify(
        this,
        (const struct winrt::Windows::UI::WindowId *)&v31,
        (const struct RemoteSystemData::RemoteSystem *)Src,
        1);
      ++v20;
    }
    if ( tip2::details::shared_data<1,0,0>::is_running(v29 + 8) )
    {
      tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>(
        (__int64 *)&v31,
        &v29);
      v31[43] = v20;
      tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>((volatile signed __int32 **)&v31);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)Src);
    if ( (_QWORD)v25 )
    {
      std::_Destroy_range<std::allocator<RemoteSystemData::RemoteSystem>>(
        (volatile signed __int32 **)v25,
        *((volatile signed __int32 ***)&v25 + 1));
      std::_Deallocate<16>((void *)v25, (struct std::nothrow_t *)((v26 - v25) & 0xFFFFFFFFFFFFFFE0uLL));
      v25 = 0LL;
      v26 = 0LL;
    }
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>((__int64)&v23);
    tip2::test_watcher<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::~test_watcher<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>((__int64)v28);
    return v6;
  }
  else
  {
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>((__int64)&v23);
    tip2::test_watcher<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::~test_watcher<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>((__int64)v28);
    return 0;
  }
}
