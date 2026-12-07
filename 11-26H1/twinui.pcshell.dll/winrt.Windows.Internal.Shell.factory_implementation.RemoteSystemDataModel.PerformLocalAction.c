/*
 * XREFs of ?PerformLocalAction@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXAEBW4RemoteDesktopLocalAction@3456@@Z
 * Callers:
 *     ?PerformLocalAction@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBW4RemoteDesktopLocalAction@3456@@Z
 * Callees:
 *     ??$LocalActionTriggered@AEAIIAEAY0BAE@G@CloudPCTelemetryCore@@SAXAEAI$$QEAIAEAY0BAE@G@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PerformLocalActionTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_PerformLocalActionTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_PerformLocalActionTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@U?$IKeyValuePair@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@IUhstring@winrt@@@2345@@impl@winrt@@QEAA@XZ
 *     ?begin@?$consume_Windows_Foundation_Collections_IIterable@U?$IMap@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@IUhstring@winrt@@@2345@@impl@winrt@@QEBA@XZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_PerformLocalActionTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?TryGetHostServicesForAppProcess@RemoteSystemServiceBroker@implementation@Shell@Internal@Windows@winrt@@SA?AUIRemoteSystemServicesExtension@RemoteSystems@3456@AEBI@Z
 *     ?ValueType@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::PerformLocalAction(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *this,
        const enum winrt::Windows::Internal::Shell::RemoteDesktopLocalAction *a2)
{
  unsigned int v4; // r14d
  int v5; // edi
  volatile signed __int32 *v6; // rbx
  int v7; // r14d
  volatile signed __int32 *v8; // rbx
  __int64 (__fastcall *v9)(volatile signed __int32 *, void **); // rdi
  void **v10; // rax
  signed int v11; // eax
  signed int v12; // eax
  __int64 v13; // r8
  const unsigned __int16 *v14; // r8
  volatile signed __int32 *v15; // rbx
  struct IUnknown *v16; // rdx
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v19; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  void (__fastcall ***v21)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+40h] [rbp-C0h] BYREF
  signed int v23; // [rsp+50h] [rbp-B0h] BYREF
  signed int v24; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v25; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v26; // [rsp+60h] [rbp-A0h]
  void **v27; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[48]; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v29; // [rsp+A8h] [rbp-58h]
  WCHAR pvData[264]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = 0;
  LODWORD(v19) = 0;
  v18 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_PerformLocalActionTipTest,_tip_PerformLocalActionTipTest>>::start(
    &v18,
    &v22);
  v27 = &tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v28,
    (struct wil::details::IFailureCallback *)&v27,
    0LL,
    1);
  v29 = v18;
  if ( v18 )
  {
    _InterlockedIncrement(v18 + 70);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_PerformLocalActionTipTest,_tip_PerformLocalActionTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_PerformLocalActionTipTest,_tip_PerformLocalActionTipTest>,wil::err_returncode_policy>(&v18);
  v5 = *(_DWORD *)a2;
  v6 = v29;
  *(_QWORD *)&v22 = v29;
  if ( v29 )
  {
    _InterlockedIncrement(v29 + 70);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v6 + 2));
  *((_DWORD *)v6 + 68) = v5;
  tip2::test_data_control<tip2::details::merged_data<_tip_PerformLocalActionTipTest,_tip_PerformLocalActionTipTest>>::~test_data_control<tip2::details::merged_data<_tip_PerformLocalActionTipTest,_tip_PerformLocalActionTipTest>>((volatile signed __int32 **)&v22);
  if ( *((_BYTE *)this + 40) )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IMap<unsigned int,winrt::hstring>,winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>::begin(
      (__int64 (__fastcall ****)(_QWORD, __int64 *, _QWORD **))this + 32,
      (__int64 *)&v18);
    v21 = 0LL;
    while ( winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v18, &v21) )
    {
      v20 = 0LL;
      v7 = v4 | 2;
      LODWORD(v19) = v7;
      v25 = 0;
      v26 = 0LL;
      v8 = v18;
      v9 = *(__int64 (__fastcall **)(volatile signed __int32 *, void **))(*(_QWORD *)v18 + 48LL);
      v10 = winrt::put_abi((winrt *)&v20, v16);
      v11 = v9(v8, v10);
      winrt::check_hresult(&v23, v11, &v25);
      LODWORD(v19) = v7 & 0xFFFFFFFD;
      v4 = v7 & 0xFFFFFFFC | 1;
      LODWORD(v19) = winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType(&v20);
      winrt::Windows::Internal::Shell::implementation::RemoteSystemServiceBroker::TryGetHostServicesForAppProcess(
        (winrt *)&v22,
        (unsigned int *)&v19);
      if ( (_QWORD)v22 )
      {
        v25 = 0;
        v26 = 0LL;
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v22 + 56LL))(v22, *(unsigned int *)a2);
        winrt::check_hresult(&v24, v12, &v25);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
          1u,
          v13);
        CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v14);
        LODWORD(v19) = *(_DWORD *)a2;
        CloudPCTelemetryCore::LocalActionTriggered<unsigned int &,unsigned int,unsigned short (&)[260]>(
          (int *)this + 11,
          (int *)&v19,
          pvData);
      }
      else
      {
        v15 = v29;
        v19 = v29;
        if ( v29 )
        {
          _InterlockedIncrement(v29 + 70);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v15 + 2));
        *((_BYTE *)v15 + 276) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_PerformLocalActionTipTest,_tip_PerformLocalActionTipTest>>::~test_data_control<tip2::details::merged_data<_tip_PerformLocalActionTipTest,_tip_PerformLocalActionTipTest>>(&v19);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
      winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>,winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>::operator++((__int64 *)&v18);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  }
  else
  {
    v17 = v29;
    *(_QWORD *)&v22 = v29;
    if ( v29 )
    {
      _InterlockedIncrement(v29 + 70);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v17 + 2));
    *((_BYTE *)v17 + 277) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_PerformLocalActionTipTest,_tip_PerformLocalActionTipTest>>::~test_data_control<tip2::details::merged_data<_tip_PerformLocalActionTipTest,_tip_PerformLocalActionTipTest>>((volatile signed __int32 **)&v22);
  }
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v29 + 2));
  tip2::test_watcher<tip2::details::merged_data<_tip_PerformLocalActionTipTest,_tip_PerformLocalActionTipTest>>::~test_watcher<tip2::details::merged_data<_tip_PerformLocalActionTipTest,_tip_PerformLocalActionTipTest>>((__int64)&v27);
}
