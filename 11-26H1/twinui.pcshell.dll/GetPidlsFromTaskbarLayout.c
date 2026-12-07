/*
 * XREFs of GetPidlsFromTaskbarLayout
 * Callers:
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z
 *     ??$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AEAIPEBG@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4PinningEventType@1@AEAI$$QEAPEBG@Z
 *     ??$set_flag_value@J@?$shared_data@$0A@$0A@$00@details@tip2@@QEAAXGPEBDJ@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??$try_create_instance@UIApplicationResolver@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??$try_create_instance@UIPinnedList@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ??0JsonArray@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIApplicationActivationManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z
 *     ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowEnterpriseUnpin@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEFAU_ITEMIDLIST@@@@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@V?$CSimpleArrayStandardMergeHelper@PEFAU_ITEMIDLIST@@@@@@QEAAJ_K0@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ
 *     ?CreatePlaceholderPidl@@YAJPEBGPEAPEAUIShellItem@@@Z
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?Release@?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@AEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEFAU_ITEMIDLIST@@PEAPEFAU1@W4TaskbarPinningSource@@@Z
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetEnterprisePinDataFromRegistry
 *     memset_0
 *     PersistEnterprisePinDataToRegistry
 *     ShouldAddEnterprisePinToOutput
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v4; // r14
  _QWORD *v5; // r12
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  int v13; // eax
  LPVOID v14; // rbx
  __int64 (__fastcall *v15)(LPVOID, _QWORD, __int64 *); // rdi
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rdi
  __int64 v19; // rsi
  volatile signed __int32 *v20; // rdx
  __int64 *v21; // rax
  __int64 *v22; // rax
  __int64 *EnterprisePinDataFromRegistry; // rax
  const char *v24; // rdx
  tip2::details *v25; // rax
  _QWORD *v26; // r9
  const struct std::nothrow_t *v27; // rdx
  const char *v28; // rdx
  tip2::details *v29; // rax
  _QWORD *v30; // r9
  const struct std::nothrow_t *v31; // rdx
  const struct std::nothrow_t *v32; // rdx
  const struct std::nothrow_t *v33; // rdx
  const WCHAR *v34; // rax
  __int64 v35; // rbx
  int (__fastcall *v36)(__int64, HSTRING *); // r14
  HSTRING *v37; // rdx
  WCHAR *v38; // r14
  int v39; // eax
  wil::details::in1diag3 *v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  HRESULT v43; // eax
  _QWORD *v44; // rax
  const unsigned __int16 *v45; // rax
  int (__fastcall *v46)(__int64, HSTRING *); // r14
  HSTRING *v47; // rax
  WCHAR *StringRawBuffer; // r14
  _QWORD *v49; // rax
  const unsigned __int16 *v50; // rax
  int PlaceholderPidl; // eax
  HRESULT v52; // eax
  struct IShellItem **v53; // r8
  IUnknown *lpVtbl; // rcx
  int (__fastcall *v55)(__int64, HSTRING *); // r14
  HSTRING *v56; // rax
  const WCHAR *v57; // r14
  _QWORD *v58; // rax
  const unsigned __int16 *v59; // rax
  const char *v60; // r9
  HRESULT v61; // eax
  const char *v62; // rdx
  tip2::details *v63; // rax
  _QWORD *v64; // r9
  const struct std::nothrow_t *v65; // rdx
  HRESULT v66; // eax
  int v67; // r14d
  const char *v68; // rdx
  tip2::details *v69; // rax
  _QWORD *v70; // r9
  const struct std::nothrow_t *v71; // rdx
  volatile signed __int32 **v72; // rcx
  int v73; // r14d
  int v74; // r8d
  int v75; // eax
  const char *v76; // rdx
  tip2::details *v77; // rax
  _QWORD *v78; // r10
  int v79; // eax
  int v80; // r14d
  const char *v81; // rdx
  tip2::details *v82; // rax
  _QWORD *v83; // r9
  unsigned __int64 v84; // r8
  unsigned __int64 v85; // r8
  const char *v86; // rdx
  tip2::details *v87; // rax
  _QWORD *v88; // r9
  const struct std::nothrow_t *v89; // rdx
  volatile signed __int32 **v90; // rcx
  const char *v91; // rdx
  tip2::details *v92; // rax
  _QWORD *v93; // r9
  const char *v94; // r9
  __int64 v95; // rdx
  int v96; // eax
  LPITEMIDLIST *v97; // rdx
  const char *v98; // r9
  __int64 v99; // rdx
  int v100; // eax
  LPITEMIDLIST *v101; // rdx
  const WCHAR *v102; // [rsp+40h] [rbp-4A8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-4A0h] BYREF
  IID v104; // [rsp+50h] [rbp-498h] BYREF
  __int64 v105; // [rsp+60h] [rbp-488h] BYREF
  __int64 v106; // [rsp+68h] [rbp-480h] BYREF
  _QWORD *v107; // [rsp+70h] [rbp-478h]
  volatile signed __int32 *v108; // [rsp+78h] [rbp-470h] BYREF
  _DWORD *v109; // [rsp+80h] [rbp-468h]
  volatile signed __int32 *v110; // [rsp+88h] [rbp-460h] BYREF
  volatile signed __int32 *v111; // [rsp+90h] [rbp-458h] BYREF
  volatile signed __int32 *v112; // [rsp+98h] [rbp-450h] BYREF
  volatile signed __int32 *v113; // [rsp+A0h] [rbp-448h] BYREF
  _DWORD *v114; // [rsp+A8h] [rbp-440h]
  void *v115[8]; // [rsp+B0h] [rbp-438h] BYREF
  LPITEMIDLIST ppidl; // [rsp+F0h] [rbp-3F8h] BYREF
  IUnknown *punk; // [rsp+F8h] [rbp-3F0h] BYREF
  struct IShellItem v118; // [rsp+100h] [rbp-3E8h] BYREF
  unsigned int v119; // [rsp+108h] [rbp-3E0h] BYREF
  int v120; // [rsp+10Ch] [rbp-3DCh] BYREF
  int v121; // [rsp+110h] [rbp-3D8h]
  LPVOID ppv; // [rsp+118h] [rbp-3D0h] BYREF
  __int64 v123; // [rsp+120h] [rbp-3C8h] BYREF
  int v124; // [rsp+128h] [rbp-3C0h]
  HSTRING string; // [rsp+130h] [rbp-3B8h] BYREF
  __int64 v126; // [rsp+138h] [rbp-3B0h] BYREF
  struct IUnknown v127; // [rsp+140h] [rbp-3A8h] BYREF
  struct IUnknown v128; // [rsp+148h] [rbp-3A0h] BYREF
  HSTRING v129; // [rsp+150h] [rbp-398h] BYREF
  __int128 v130; // [rsp+158h] [rbp-390h] BYREF
  __int64 v131; // [rsp+168h] [rbp-380h]
  __int64 v132; // [rsp+170h] [rbp-378h] BYREF
  int v133; // [rsp+178h] [rbp-370h]
  __int128 v134; // [rsp+180h] [rbp-368h] BYREF
  __int64 v135; // [rsp+190h] [rbp-358h]
  HSTRING v136; // [rsp+198h] [rbp-350h] BYREF
  _BYTE v137[8]; // [rsp+1A0h] [rbp-348h] BYREF
  _BYTE v138[232]; // [rsp+1A8h] [rbp-340h] BYREF
  WCHAR pszPath[264]; // [rsp+290h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+0h]

  v4 = a4;
  v109 = a4;
  v114 = a3;
  v5 = a2;
  v107 = a2;
  *a3 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  v124 = 0;
  v121 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      416LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v8;
  }
  try
  {
    v10 = (*(__int64 (**)(void))(*(_QWORD *)ppv + 24LL))();
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        418LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v11;
    }
    v13 = v124;
    if ( !v124 )
    {
      goto LABEL_55;
    }
    v123 = 0LL;
    v14 = ppv;
    v15 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v123);
    v16 = v15(v14, a1, &v123);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        423LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v123);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v17;
    }
    memset_0(v137, 0, 0xE8uLL);
    std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>((__int64)v137);
    v119 = 0;
    v120 = 1;
    if ( a1 == 3 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v123 + 24LL))(v123, &v119);
    }
    winrt::Windows::Data::Json::JsonArray::JsonArray(&v127);
    winrt::Windows::Data::Json::JsonArray::JsonArray(&v128);
    v18 = 0LL;
    v106 = 0LL;
    v19 = 0LL;
    v105 = 0LL;
    pv = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl)
      && a1 == 2 )
    {
      v20 = (volatile signed __int32 *)*((_QWORD *)tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>>((struct wil::details::IFailureCallback *)v115)
                                       + 7);
      pv = (LPVOID)v20;
      if ( v20 )
      {
        _InterlockedIncrement(v20 + 84);
      }
      tip2::test_watcher<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_watcher<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
        (__int64)v115,
        (const struct std::nothrow_t *)v20);
      v104 = CLSID_StartMenuCacheAndAppResolver;
      v21 = (__int64 *)winrt::try_create_instance<IApplicationResolver>((LPVOID *)&v102, &v104);
      if ( &v106 != v21 )
      {
        v18 = *v21;
        *v21 = 0LL;
        v106 = v18;
      }
      if ( v102 )
      {
        winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v102);
      }
      v104.Data1 = -1867892146;
      *(_DWORD *)&v104.Data2 = 1110645946;
      *(_DWORD *)v104.Data4 = 1465105336;
      *(_DWORD *)&v104.Data4[4] = 1233441907;
      v22 = (__int64 *)winrt::try_create_instance<IPinnedList>((LPVOID *)&v102, &v104);
      if ( &v105 != v22 )
      {
        v19 = *v22;
        *v22 = 0LL;
        v105 = v19;
      }
      if ( v102 )
      {
        winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v102);
      }
      if ( v18 && v19 )
      {
        EnterprisePinDataFromRegistry = (__int64 *)GetEnterprisePinDataFromRegistry(
                                                     (volatile signed __int32 *)&v102,
                                                     (volatile signed __int32 **)&pv);
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v127, EnterprisePinDataFromRegistry);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v102);
      }
      else
      {
        tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
          (volatile signed __int32 **)&pv,
          (volatile signed __int32 **)&v102);
        v25 = tip2::details::reason_string(
                (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::helper_instances_unavailable",
                v24);
        tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v26 + 8LL, 8, (__int64)v25);
        tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
          (volatile signed __int32 **)&v102,
          v27);
      }
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v123 + 24LL))(v123, &v119);
      if ( !v119 )
      {
        tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
          (volatile signed __int32 **)&pv,
          (volatile signed __int32 **)&v102);
        v29 = tip2::details::reason_string(
                (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::layout_items_array_empty",
                v28);
        tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v30 + 8LL, 16, (__int64)v29);
        tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
          (volatile signed __int32 **)&v102,
          v31);
      }
    }
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>(
      (__int64)&v132,
      v123);
    v130 = 0LL;
    v131 = 0LL;
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
      (__int64)&v130,
      (__int64)&v132,
      0);
    v134 = 0LL;
    v135 = 0LL;
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
      (__int64)&v134,
      (__int64)&v132,
      v133);
    while ( 1 )
    {
      if ( (_DWORD)v130 == (_DWORD)v134 && v131 == v135 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v134 + 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v130 + 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v132);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl)
          && a1 == 2 )
        {
          if ( v19 && v18 )
          {
            PersistEnterprisePinDataToRegistry(&v128, (volatile signed __int32 **)&pv);
          }
          if ( pv )
          {
            tip2::details::shared_data<0,0,1>::complete_without_lock((__int64)pv + 8);
          }
          goto LABEL_50;
        }
        if ( a1 != 3 )
        {
          goto LABEL_50;
        }
        if ( v5[1] > (unsigned __int64)v119 )
        {
          LODWORD(v118.lpVtbl) = 4;
          ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)&v118);
          wil::com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(
            (volatile signed __int32 **)&pv,
            v33);
          if ( v19 )
          {
            winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v105);
          }
          if ( v18 )
          {
            winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v106);
          }
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v128);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v127);
          std::basic_ostringstream<unsigned short>::`vbase destructor'((__int64)v137);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v123);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          return 2147943568LL;
        }
        std::basic_stringbuf<unsigned short>::str((__int64)v138, v115);
        v34 = (const WCHAR *)v115;
        if ( v115[3] > (void *)7 )
        {
          v34 = (const WCHAR *)v115[0];
        }
        v102 = v34;
        LODWORD(v118.lpVtbl) = 1;
        ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::PinningEvent<enum ProgrammableTaskbarTelemetry::PinningEventType,unsigned int &,unsigned short const *>(
          &v118,
          (char *)&v119,
          &v102);
        std::wstring::_Tidy_deallocate((__int64)v115);
LABEL_50:
        wil::com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(
          (volatile signed __int32 **)&pv,
          v32);
        if ( v19 )
        {
          winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v105);
        }
        if ( v18 )
        {
          winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v106);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v128);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v127);
        std::basic_ostringstream<unsigned short>::`vbase destructor'((__int64)v137);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v123);
        v13 = v124;
LABEL_55:
        *v114 = v13;
        if ( v4 )
        {
          *v4 = v121;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return 0LL;
      }
      v35 = *((_QWORD *)&v130 + 1);
      v102 = (const WCHAR *)*((_QWORD *)&v130 + 1);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v102);
      punk = 0LL;
      string = 0LL;
      v129 = 0LL;
      v36 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 24LL);
      v37 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string);
      if ( v36(v35, v37) >= 0 )
      {
        if ( string )
        {
          break;
        }
      }
      v46 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 56LL);
      v47 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string);
      if ( v46(v35, v47) >= 0 && string )
      {
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
        if ( a1 == 3 )
        {
          v49 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v137, (__int64)v115);
          if ( *v49 + v49[1] )
          {
            std::basic_ostream<unsigned short>::operator<<((__int64)v137);
          }
          v50 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(StringRawBuffer);
          std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v137, (__int64)v50);
        }
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 64LL))(v35, &v120) < 0 || v120 )
        {
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
          v52 = SHCreateItemInKnownFolder(
                  &FOLDERID_AppsFolder,
                  0x4000u,
                  StringRawBuffer,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&punk);
          if ( v52 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              537LL,
              (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
              (const char *)(unsigned int)v52);
          }
          if ( !punk )
          {
LABEL_113:
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl)
              && a1 == 2 )
            {
              tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
                (volatile signed __int32 **)&pv,
                &v108);
              v63 = tip2::details::reason_string(
                      (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::shell_item_not_found",
                      v62);
              tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v64 + 8LL, 9, (__int64)v63);
              tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
                &v108,
                v65);
            }
            goto LABEL_158;
          }
          v118.lpVtbl = 0LL;
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v118);
          if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)punk, &v118, v53) >= 0 )
          {
            Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
            lpVtbl = (IUnknown *)v118.lpVtbl;
            if ( v118.lpVtbl )
            {
              (*((void (__fastcall **)(struct IShellItemVtbl *))v118.lpVtbl->QueryInterface + 1))(v118.lpVtbl);
              lpVtbl = (IUnknown *)v118.lpVtbl;
            }
            punk = lpVtbl;
          }
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v118);
        }
        else
        {
          PlaceholderPidl = CreatePlaceholderPidl(StringRawBuffer, (struct IShellItem **)&punk);
          if ( PlaceholderPidl < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              532LL,
              (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
              (const char *)(unsigned int)PlaceholderPidl);
          }
        }
      }
      else
      {
        v55 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 32LL);
        v56 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&v129);
        if ( v55(v35, v56) >= 0 && v129 )
        {
          v57 = WindowsGetStringRawBuffer(v129, 0LL);
          if ( a1 == 3 )
          {
            v58 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v137, (__int64)v115);
            if ( *v58 + v58[1] )
            {
              std::basic_ostream<unsigned short>::operator<<((__int64)v137);
            }
            v59 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(v57);
            std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v137, (__int64)v59);
          }
          if ( v57 )
          {
            if ( (unsigned int)SHExpandEnvironmentStringsW((__int64)v57, (__int64)pszPath, 260LL) )
            {
              Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
              v61 = SHCreateItemFromParsingName(
                      pszPath,
                      0LL,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&punk);
              if ( v61 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  563LL,
                  (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                  (const char *)(unsigned int)v61);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x231,
                (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                v60);
            }
            v5 = v107;
          }
        }
      }
LABEL_112:
      if ( !punk )
      {
        goto LABEL_113;
      }
      ppidl = 0LL;
      v66 = SHGetIDListFromObject(punk, &ppidl);
      v67 = v66;
      if ( v66 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          582LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v66);
        if ( a1 == 2 )
        {
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
            (volatile signed __int32 **)&pv,
            &v113);
          v69 = tip2::details::reason_string(
                  (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::get_object_id_list_failed",
                  v68);
          tip2::details::shared_data<0,0,1>::set_flag_value<long>(*v70 + 8LL, 13, (__int64)v69, v67);
          v72 = &v113;
          goto LABEL_127;
        }
        goto LABEL_128;
      }
      v73 = 0;
      LODWORD(v118.lpVtbl) = -1;
      if ( v120 )
      {
        v75 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v35 + 40LL))(v35, &v118);
        v73 = v75;
        if ( v75 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            592LL,
            (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
            (const char *)(unsigned int)v75);
        }
        v74 = (int)v118.lpVtbl;
      }
      else
      {
        v74 = 9;
        LODWORD(v118.lpVtbl) = 9;
      }
      if ( v73 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          595LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v73);
        if ( a1 == 2 )
        {
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
            (volatile signed __int32 **)&pv,
            &v112);
          v77 = tip2::details::reason_string(
                  (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::get_pin_source_failed",
                  v76);
          tip2::details::shared_data<0,0,1>::set_flag_value<long>(*v78 + 8LL, 15, (__int64)v77, v73);
          v72 = &v112;
          goto LABEL_127;
        }
        goto LABEL_128;
      }
      v79 = SetPinSourceForPinnedItem(ppidl, &ppidl, v74);
      v80 = v79;
      if ( v79 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          597LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v79);
        if ( a1 == 2 )
        {
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
            (volatile signed __int32 **)&pv,
            &v111);
          v82 = tip2::details::reason_string(
                  (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::set_pin_source_failed",
                  v81);
          tip2::details::shared_data<0,0,1>::set_flag_value<long>(*v83 + 8LL, 14, (__int64)v82, v80);
          v72 = &v111;
LABEL_127:
          tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
            v72,
            v71);
        }
LABEL_128:
        ILFree(ppidl);
        goto LABEL_158;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl) )
      {
        v126 = 0LL;
        (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v35)(
          v35,
          &GUID_0437407b_4598_4e99_b045_bf1f3a3d11b4,
          &v126);
        if ( a1 != 2 )
        {
          goto LABEL_145;
        }
        if ( LODWORD(v118.lpVtbl) != 3 )
        {
          goto LABEL_140;
        }
        if ( !v126 )
        {
          goto LABEL_143;
        }
        if ( v18 && v19 )
        {
          if ( !ShouldAddEnterprisePinToOutput(
                  v126,
                  (__int64)&ppidl,
                  v18,
                  v19,
                  (__int64)&v127,
                  (__int64)&v128,
                  (volatile signed __int32 **)&pv) )
          {
            ILFree(ppidl);
LABEL_151:
            wil::com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>::~com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>(&v126);
            goto LABEL_158;
          }
LABEL_145:
          v94 = 0LL;
          v95 = v5[1];
          if ( v95 != v5[3]
            || (v96 = CTSimpleArray<_ITEMIDLIST __unaligned *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST __unaligned *>>::_EnsureCapacity(
                        v5,
                        v95 + 1,
                        v85,
                        0LL),
                v94 = (const char *)(unsigned int)v96,
                v96 >= 0) )
          {
            v97 = (LPITEMIDLIST *)(*v5 + 8 * v5[1]++);
            if ( v97 )
            {
              *v97 = ppidl;
            }
          }
          if ( (int)v94 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              632LL,
              (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
              v94);
          }
          goto LABEL_151;
        }
LABEL_140:
        if ( v126 )
        {
          if ( LODWORD(v118.lpVtbl) == 3 )
          {
            goto LABEL_145;
          }
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
            (volatile signed __int32 **)&pv,
            &v110);
          v87 = tip2::details::reason_string(
                  (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::unsupported_pin_source",
                  v86);
          tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v88 + 8LL, 11, (__int64)v87);
          v90 = &v110;
        }
        else
        {
LABEL_143:
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
            (volatile signed __int32 **)&pv,
            (volatile signed __int32 **)&v104);
          v92 = tip2::details::reason_string(
                  (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::layout_item_com_query_failed",
                  v91);
          tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v93 + 8LL, 12, (__int64)v92);
          v90 = (volatile signed __int32 **)&v104;
        }
        tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
          v90,
          v89);
        goto LABEL_145;
      }
      v98 = 0LL;
      v99 = v5[1];
      if ( v99 != v5[3]
        || (v100 = CTSimpleArray<_ITEMIDLIST __unaligned *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST __unaligned *>>::_EnsureCapacity(
                     v5,
                     v99 + 1,
                     v84,
                     0LL),
            v98 = (const char *)(unsigned int)v100,
            v100 >= 0) )
      {
        v101 = (LPITEMIDLIST *)(*v5 + 8 * v5[1]++);
        if ( v101 )
        {
          *v101 = ppidl;
        }
      }
      if ( (int)v98 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(retaddr, 641LL, (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp", v98);
      }
LABEL_158:
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&v129);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&string);
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v102);
      LODWORD(v130) = v130 + 1;
      details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject((unsigned int *)&v130);
      v4 = v109;
    }
    v38 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    v136 = 0LL;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 64LL))(v35, &v120) < 0 || v120 )
    {
      if ( v38 )
      {
        v39 = ParseAppUserModelId((char *)v38, 0LL, 0LL);
        v40 = retaddr;
        if ( v39 < 0 )
        {
          v41 = 491LL;
          goto LABEL_76;
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetImpl'::`2'::impl,
          1u,
          0);
        if ( (GetInstalledBrowserChannelInfo()
           || IsPackagedBrowserReplacementFeaturePresent()
           || IsPackagedBrowserReplacementFeaturePresent())
          && CompareStringOrdinal(v38, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2 )
        {
          TaskbarFlexibleLayoutTelemetry::LegacyBrowserUpgrade(v42);
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
          v43 = SHCreateItemInKnownFolder(
                  &FOLDERID_CommonPrograms,
                  0x4000u,
                  L"Microsoft Edge.lnk",
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&punk);
          if ( v43 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              500LL,
              (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
              (const char *)(unsigned int)v43);
          }
          v38 = (WCHAR *)L"Microsoft Edge.lnk";
          goto LABEL_77;
        }
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
        v39 = SHCreateItemInKnownFolder(
                &FOLDERID_AppsFolder,
                0x4000u,
                v38,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&punk);
        v40 = retaddr;
        if ( v39 < 0 )
        {
          v41 = 505LL;
          goto LABEL_76;
        }
      }
    }
    else
    {
      v39 = CreatePlaceholderPidl(v38, (struct IShellItem **)&punk);
      v40 = retaddr;
      if ( v39 < 0 )
      {
        v41 = 489LL;
LABEL_76:
        wil::details::in1diag3::_Log_Hr(
          v40,
          v41,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v39);
      }
    }
LABEL_77:
    if ( a1 == 3 )
    {
      v44 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v137, (__int64)v115);
      if ( *v44 + v44[1] )
      {
        std::basic_ostream<unsigned short>::operator<<((__int64)v137);
      }
      v45 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(v38);
      std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v137, (__int64)v45);
    }
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&v136);
    goto LABEL_112;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2CB,
                           (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                           v12);
  }
  return result;
}
