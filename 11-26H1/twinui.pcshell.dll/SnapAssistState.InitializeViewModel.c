/*
 * XREFs of ?InitializeViewModel@SnapAssistState@@QEAAXPE$AAVSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAVSwitchItemListViewModelArgs@3456@@Z
 * Callers:
 *     ?CreateSnapAssistControl@XamlSnapAssistViewHost@@AEAAPE$AAVSnapAssist@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBURect@Foundation@Windows@winrt@@PEAUIImmersiveMonitor@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??$_Emplace_one_at_back@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@?$vector@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@V?$allocator@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@AEAAAEAUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@$$QEAU234567@@Z
 *     ??0hresult_illegal_state_change@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?AddRegionToViewModel@SnapAssistState@@AEAAXPE$AAVSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBUSnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?get@Size@IBindableVector@Interop@Xaml@UI@Windows@@UE$AAAIXZ
 *     ?get@VirtualDesktopList@__IVirtualDesktopBarElementPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAVVirtualDesktopListView@3456@XZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@2@XZ
 *     _CxxThrowException_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall SnapAssistState::InitializeViewModel(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v6; // rsi
  __int64 *v7; // rbx
  int v8; // edi
  _DWORD *v9; // rdi
  _DWORD *i; // rbx
  char *v11; // rdx
  _DWORD *j; // rdi
  char *k; // rax
  size_t v14; // rbx
  __int64 v15; // rbx
  const struct winrt::impl::slim_source_location *v16; // rax
  LPARAM lParam[3]; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v18[24]; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v19[64]; // [rsp+50h] [rbp-9h] BYREF
  volatile signed __int32 *v20; // [rsp+C0h] [rbp+67h] BYREF
  __int64 *v21; // [rsp+D8h] [rbp+7Fh]

  tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::watch_errors(
    (volatile signed __int32 **)(a1 + 200),
    (__int64)v19);
  v6 = (volatile signed __int32 *)WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::VirtualDesktopList::get(a2);
  v20 = v6;
  v7 = (__int64 *)__abi_winrt_cast_to(
                    0,
                    (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v6,
                    (__int64)&_uuidof__AUIBindableVector_Interop_Xaml_UI_Windows__);
  v21 = v7;
  v8 = Windows::UI::Xaml::Interop::IBindableVector::Size::get(v7);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((struct IUnknown *)v7);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((struct IUnknown *)v6);
  if ( v8 )
  {
    v16 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v18);
    winrt::hresult_illegal_state_change::hresult_illegal_state_change(
      (winrt::hresult_illegal_state_change *)lParam,
      v16);
    throw (winrt::hresult_illegal_state_change *)lParam;
  }
  __abi_winrt_ptr_assign((_QWORD *)(a1 + 168), a3);
  v9 = *(_DWORD **)(a1 + 56);
  for ( i = *(_DWORD **)(a1 + 48); i != v9; i += 8 )
  {
    SnapAssistState::AddRegionToViewModel((float *)a1, a2, (__int64)i);
    if ( i[6] == 2 )
    {
      LODWORD(v20) = *i;
      std::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::_Emplace_one_at_back<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>(
        a1 + 96,
        (int *)&v20);
    }
  }
  v20 = *(volatile signed __int32 **)(a1 + 160);
  lParam[0] = a1 + 96;
  lParam[1] = (LPARAM)&v20;
  EnumWindows(
    (WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_e153033c267a3414dd193f619d51719c___,
    (LPARAM)lParam);
  v11 = *(char **)(a1 + 56);
  for ( j = *(_DWORD **)(a1 + 48); j != (_DWORD *)v11 && j[6] != 2; j += 8 )
  {
    ;
  }
  if ( j != (_DWORD *)v11 )
  {
    for ( k = (char *)(j + 8); k != v11; k += 32 )
    {
      if ( *((_DWORD *)k + 6) != 2 )
      {
        *(_OWORD *)j = *(_OWORD *)k;
        *((_OWORD *)j + 1) = *((_OWORD *)k + 1);
        j += 8;
      }
    }
    if ( j != (_DWORD *)v11 )
    {
      v14 = *(_QWORD *)(a1 + 56) - (_QWORD)v11;
      memmove_0(j, v11, v14);
      *(_QWORD *)(a1 + 56) = (char *)j + v14;
    }
  }
  v15 = (__int64)(*(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 48)) >> 5;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                 (volatile signed __int32 **)(a1 + 200),
                 (__int64 *)&v20)
            + 272) = v15;
  tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v20);
  tip2::test_watcher<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_watcher<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((__int64)v19);
}
