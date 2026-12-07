/*
 * XREFs of ?CreateAndOpenAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 * Callers:
 *     ?StartTouchSwipe@MultitaskingViewGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callees:
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_EnableCloudPCTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_AppThumbnailTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     ?CreateAndOpenAppThumbnailWindows@MultitaskingViewTelemetry@@SAXXZ
 *     ?CreateAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?Open@CAppThumbnailWindow@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_AppThumbnailTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MultitaskingViewGestureHandler::CreateAndOpenAppThumbnailWindows(
        MultitaskingViewGestureHandlerHelpers ****this)
{
  __int64 v2; // rbx
  int AppThumbnailWindows; // eax
  __int64 v4; // rdx
  struct IVirtualDesktop *v5; // r8
  unsigned int v6; // edi
  MultitaskingViewGestureHandlerHelpers ***v7; // rdi
  MultitaskingViewGestureHandlerHelpers ***v8; // r14
  unsigned int v9; // eax
  unsigned int v10; // esi
  __int128 v12; // [rsp+20h] [rbp-50h] BYREF
  void **v13; // [rsp+30h] [rbp-40h] BYREF
  char v14[48]; // [rsp+38h] [rbp-38h] BYREF
  volatile signed __int32 *v15; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  volatile signed __int32 *v17; // [rsp+98h] [rbp+28h] BYREF

  MultitaskingViewTelemetry::CreateAndOpenAppThumbnailWindows((__int64)this);
  v17 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>>::start(&v17, &v12);
  v13 = &tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v14,
    (struct wil::details::IFailureCallback *)&v13,
    0LL,
    1);
  v15 = v17;
  if ( v17 )
  {
    _InterlockedIncrement(v17 + 68);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_EnableCloudPCTipTest,_tip_EnableCloudPCTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_EnableCloudPCTipTest,_tip_EnableCloudPCTipTest>,wil::err_returncode_policy>(&v17);
  v2 = *winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem,std::map<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>>>::abi_guard::abi_guard(
          &v17,
          (__int64)this);
  *(_QWORD *)&v12 = v2;
  BYTE8(v12) = 1;
  AppThumbnailWindows = MultitaskingViewGestureHandler::CreateAppThumbnailWindows((MultitaskingViewGestureHandler *)this);
  v6 = AppThumbnailWindows;
  if ( AppThumbnailWindows >= 0 )
  {
    v7 = this[12];
    v8 = this[13];
    while ( v7 != v8 )
    {
      v9 = CAppThumbnailWindow::Open(*v7, v4, v5);
      v10 = v9;
      if ( ((v9 + 0x80000000) & 0x80000000) == 0 && v9 != -2147467260 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          299LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          (const char *)v9);
        MultitaskingViewGestureHandler::AnimationComplete(v2, 0);
        v6 = v10;
        goto LABEL_12;
      }
      v7 += 2;
    }
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      287LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)AppThumbnailWindows);
    MultitaskingViewGestureHandler::AnimationComplete(v2, 0);
  }
LABEL_12:
  tip2::test_watcher<tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>>::~test_watcher<tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>>((__int64)&v13);
  return v6;
}
