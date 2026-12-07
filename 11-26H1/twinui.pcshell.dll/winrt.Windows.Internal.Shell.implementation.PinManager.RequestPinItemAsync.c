/*
 * XREFs of ?RequestPinItemAsync@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@Uhstring@6@0USecondaryTile@StartScreen@UI@56@@Z
 * Callers:
 *     ?RequestPinItemAsync@?$produce@UPinManager@implementation@Shell@Internal@Windows@winrt@@UIPinManager@3456@@impl@winrt@@UEAAHPEAX00PEAPEAX@Z
 * Callees:
 *     ??$HandleRequestPinItemAsync@VPinManagerRequestPinItem@PinManagerTelemetry@@@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AU?$IAsyncOperation@_N@Foundation@45@Uhstring@5@0USecondaryTile@StartScreen@UI@45@PEFBU_ITEMIDLIST@@_N3W4PINNEDLISTMODIFYCALLER@@VPinManagerRequestPinItem@PinManagerTelemetry@@V?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@V?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@$$QEAV01@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1PinManagerRequestPinItem@PinManagerTelemetry@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AppUserModelId@?$consume_Windows_ApplicationModel_IAppInfo@UIAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@2@XZ
 *     ?StartActivity@PinManagerRequestPinItem@PinManagerTelemetry@@QEAAXPEBG00@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::RequestPinItemAsync(
        __int64 a1,
        __int64 a2,
        winrt::hstring *a3,
        winrt::hstring *a4,
        __int64 *a5)
{
  char v7; // r15
  const unsigned __int16 *v8; // rax
  unsigned __int16 **v9; // rdx
  int v10; // eax
  const WCHAR *v11; // rbx
  __int64 *v12; // rax
  winrt::hstring *v13; // rax
  const unsigned __int16 *v14; // rsi
  const unsigned __int16 *v15; // rdi
  const unsigned __int16 *v16; // rbx
  struct wil::details::IFailureCallback *v17; // rdi
  volatile signed __int32 *v18; // rcx
  volatile signed __int32 **v19; // rbx
  volatile signed __int32 **v20; // rax
  int v22; // [rsp+28h] [rbp-D8h]
  int v23; // [rsp+30h] [rbp-D0h]
  int v24; // [rsp+38h] [rbp-C8h]
  int v25; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  PCWSTR pszSrc; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  int v30; // [rsp+80h] [rbp-80h]
  volatile signed __int32 *v31; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v32[8]; // [rsp+90h] [rbp-70h] BYREF
  int v33[2]; // [rsp+98h] [rbp-68h]
  int v34[2]; // [rsp+A0h] [rbp-60h]
  winrt::hstring *v35; // [rsp+A8h] [rbp-58h]
  winrt::hstring *v36; // [rsp+B0h] [rbp-50h]
  __int64 *v37; // [rsp+B8h] [rbp-48h]
  _BYTE *v38; // [rsp+C0h] [rbp-40h]
  __int64 *v39; // [rsp+C8h] [rbp-38h]
  __int64 *v40; // [rsp+D0h] [rbp-30h]
  __int64 *v41; // [rsp+D8h] [rbp-28h]
  _BYTE *v42; // [rsp+E0h] [rbp-20h]
  _BYTE v43[64]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v44[42]; // [rsp+130h] [rbp+30h] BYREF
  volatile signed __int32 *v45[2]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v46[64]; // [rsp+290h] [rbp+190h] BYREF
  volatile signed __int32 *v47[42]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+378h]

  *(_QWORD *)v33 = a2;
  *(_QWORD *)v34 = a1;
  v29 = a2;
  v35 = a3;
  v36 = a4;
  v37 = a5;
  v7 = 0;
  v30 = 0;
  v45[0] = 0LL;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
                 v45,
                 &v26)
            + 272) = 1;
  tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((volatile signed __int32 **)&v26);
  memset_0(v46, 0, sizeof(v46));
  tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::start_and_watch_errors(
    v45,
    (struct wil::details::IFailureCallback *)v46);
  pszSrc = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszSrc);
  v8 = winrt::hstring::c_str(a3);
  v10 = LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer(v8, v9);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      781LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = pszSrc;
  if ( pszSrc )
  {
    v12 = tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
            v45,
            &v26);
    StrCpyNW((PWSTR)(*v12 + 276), v11, 260);
    tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((volatile signed __int32 **)&v26);
  }
  memset_0(v47, 0, sizeof(v47));
  if ( *a5 )
  {
    v13 = (winrt::hstring *)winrt::impl::consume_Windows_ApplicationModel_IAppInfo<winrt::Windows::ApplicationModel::IAppInfo>::AppUserModelId(
                              a5,
                              &v31);
    v7 = 1;
    v14 = winrt::hstring::c_str(v13);
  }
  else
  {
    v14 = &pvData;
  }
  v15 = winrt::hstring::c_str(a4);
  v16 = winrt::hstring::c_str(a3);
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v47,
    (__int64)"PinManagerRequestPinItem");
  v47[0] = (volatile signed __int32 *)&PinManagerTelemetry::PinManagerRequestPinItem::`vftable';
  PinManagerTelemetry::PinManagerRequestPinItem::StartActivity(
    (PinManagerTelemetry::PinManagerRequestPinItem *)v47,
    v16,
    v15,
    v14);
  if ( (v7 & 1) != 0 )
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v31);
  }
  v38 = v43;
  v17 = tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((struct wil::details::IFailureCallback *)v43);
  v39 = &v26;
  v18 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data(v45);
  v26 = (__int64)v18;
  if ( v18 )
  {
    _InterlockedIncrement(v18 + 334);
  }
  v40 = v44;
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v44,
    (__int64)v47);
  v44[0] = (__int64)&PinManagerTelemetry::PinManagerRequestPinItem::`vftable';
  v41 = &v27;
  v27 = *a5;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v27);
  v42 = v32;
  v19 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v32, a4);
  v20 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)&v29, a3);
  winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync<PinManagerTelemetry::PinManagerRequestPinItem>(
    *(__int64 *)v34,
    *(__int64 **)v33,
    v20,
    v19,
    (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27,
    v22,
    v23,
    v24,
    v25,
    (volatile signed __int32 **)v44,
    (volatile signed __int32 **)&v26,
    (__int64)v17);
  PinManagerTelemetry::PinManagerRequestPinItem::~PinManagerRequestPinItem(v47);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszSrc);
  tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((__int64)v46);
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>(v45);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a4);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a5);
  return *(_QWORD *)v33;
}
