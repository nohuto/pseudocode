/*
 * XREFs of ?GetDataFromFileMappings@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@RemoteSystemData@@AEBUWindowId@UI@56@@Z
 * Callers:
 *     ?RestoreRemoteSystemsDataAndNotifyOnLocal@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@AEBV?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@Z
 *     ?UpdateDataForWindow@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_FileMappingTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileMappingTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_FileMappingTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateFromBytes@RemoteSystem@RemoteSystemData@@SA?AU12@PEBXI@Z
 *     ?data@?$consume_Windows_Storage_Streams_IBuffer@UIBuffer@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReadBufferFromSharedMemory@FileMappingHelpers@Util@@QEAA?AUIBuffer@Streams@Storage@Windows@winrt@@QEAUHWND__@@AEBUhstring@7@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_FileMappingTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetDataFromFileMappings(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  volatile signed __int32 *v6; // r15
  __int16 v7; // r12
  __int64 v8; // rdi
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rsi
  int v11; // edi
  unsigned int NetworkConnectivityLevel; // ebx
  __int64 v13; // rax
  __int64 v14; // rbx
  volatile signed __int32 *v15; // rdx
  __int64 v16; // r8
  __int64 *v17; // rdx
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  volatile signed __int32 *v20; // rbx
  volatile signed __int32 *v22; // [rsp+28h] [rbp-59h] BYREF
  __int128 v23; // [rsp+30h] [rbp-51h]
  __int16 v24; // [rsp+40h] [rbp-41h]
  int v25; // [rsp+42h] [rbp-3Fh]
  __int16 v26; // [rsp+46h] [rbp-3Bh]
  void **v27; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v28[48]; // [rsp+60h] [rbp-21h] BYREF
  volatile signed __int32 *v29; // [rsp+90h] [rbp+Fh]
  _OWORD v30[2]; // [rsp+98h] [rbp+17h] BYREF
  volatile signed __int32 *v31; // [rsp+E8h] [rbp+67h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, void *, __int64 *); // [rsp+F0h] [rbp+6Fh] BYREF

  v32 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))a2;
  v6 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v7 = -1;
  v24 = -1;
  v25 = 0;
  v26 = 0;
  v31 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>::start(&v31, v30);
  v27 = &tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v28,
    (struct wil::details::IFailureCallback *)&v27,
    0LL,
    1);
  v29 = v31;
  if ( v31 )
  {
    _InterlockedIncrement(v31 + 76);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>,wil::err_returncode_policy>(&v31);
  v8 = *a3;
  v9 = v29;
  v31 = v29;
  if ( v29 )
  {
    _InterlockedIncrement(v29 + 76);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v9 + 2));
  *((_QWORD *)v9 + 34) = v8;
  tip2::test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>::~test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>(&v31);
  winrt::hstring::hstring((winrt::hstring *)&v31, L"RemoteSystemProvider");
  Util::FileMappingHelpers::ReadBufferFromSharedMemory((_BYTE *)(a1 + 136), (__int64 *)&v32, v8, (__int64 *)&v31);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v31);
  if ( v32 )
  {
    NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel((__int64 *)&v32);
    v13 = winrt::impl::consume_Windows_Storage_Streams_IBuffer<winrt::Windows::Storage::Streams::IBuffer>::data(&v32);
    v14 = RemoteSystemData::RemoteSystem::CreateFromBytes((__int64)v30, v13, NetworkConnectivityLevel);
    if ( &v22 != (volatile signed __int32 **)v14 )
    {
      v15 = *(volatile signed __int32 **)v14;
      *(_QWORD *)v14 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(&v22, v15);
    }
    LODWORD(v23) = *(_DWORD *)(v14 + 8);
    *((_QWORD *)&v23 + 1) = *(_QWORD *)(v14 + 16);
    v24 = *(_WORD *)(v14 + 24);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v30);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::GetImpl'::`2'::impl,
      1u,
      v16);
    v17 = (__int64 *)&v22;
    if ( *(_DWORD *)(a1 + 44) == 1 )
    {
      v17 = (__int64 *)&c_bootSystemId;
    }
    winrt::hstring::operator=(&v22, v17);
    v18 = v29;
    v31 = v29;
    if ( v29 )
    {
      _InterlockedIncrement(v29 + 76);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v18 + 2));
    *((_BYTE *)v18 + 280) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>::~test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>(&v31);
    v19 = v29;
    v31 = v29;
    if ( v29 )
    {
      _InterlockedIncrement(v29 + 76);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v19 + 2));
    v10 = *((_QWORD *)&v23 + 1);
    *((_QWORD *)v19 + 36) = *((_QWORD *)&v23 + 1);
    tip2::test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>::~test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>(&v31);
    v20 = v29;
    v31 = v29;
    if ( v29 )
    {
      _InterlockedIncrement(v29 + 76);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v20 + 2));
    v11 = v23;
    *((_DWORD *)v20 + 74) = v23;
    tip2::test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>::~test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>(&v31);
    v7 = v24;
    v6 = v22;
  }
  else
  {
    v10 = *((_QWORD *)&v23 + 1);
    v11 = v23;
  }
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v29 + 2));
  v22 = 0LL;
  *(_QWORD *)a2 = v6;
  *(_DWORD *)(a2 + 8) = v11;
  *(_QWORD *)(a2 + 16) = v10;
  *(_WORD *)(a2 + 24) = v7;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
  tip2::test_watcher<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>::~test_watcher<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>((__int64)&v27);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v22);
  return a2;
}
