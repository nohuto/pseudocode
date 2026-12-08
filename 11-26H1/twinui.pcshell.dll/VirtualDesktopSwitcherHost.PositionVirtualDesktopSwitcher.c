/*
 * XREFs of ?PositionVirtualDesktopSwitcher@VirtualDesktopSwitcherHost@@AEAAXPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?CreateXaml@VirtualDesktopSwitcherHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?Current@TaskbarLayout@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetShellViewButtonBoundsInRawPixels@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_KAEBW4ShellView@Shell@UI@WindowsUdk@3@@Z
 *     ?Id@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Navigate@__IAltTabPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAX_N@Z
 *     ?Position@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation@UITaskGroupWindowInformation@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?set@GridBottomPadding@__IVirtualDesktopBarElementPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXN@Z
 *     ?set@GridLeftRightPadding@__IVirtualDesktopBarElementPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXN@Z
 *     ?set@GridTopBottomPadding@__IVirtualDesktopBarElementPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXN@Z
 *     ?set@ItemIconSize@__ISwitchItemListViewModelArgsPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXPE$AAU?$IBox@VSize@Foundation@Windows@@@Platform@@@Z
 *     ?set@MaxSwitcherWidth@__IVirtualDesktopBarElementPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXN@Z
 *     ?set@VirtualDesktopBarVerticalAlignment@__IVirtualDesktopBarElementViewModelPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXW4VerticalAlignment@Xaml@UI@Windows@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall VirtualDesktopSwitcherHost::PositionVirtualDesktopSwitcher(
        VirtualDesktopSwitcherHost *this,
        struct IImmersiveMonitor *a2)
{
  int v3; // eax
  int v4; // eax
  unsigned int v5; // r14d
  unsigned int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rdx
  volatile signed __int32 **v9; // rdi
  float *v10; // rbx
  int v11; // r15d
  int v12; // r14d
  int v13; // r15d
  _DWORD *v14; // rsi
  __m128 v15; // xmm6
  int v16; // eax
  __int64 v17; // rbx
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // ecx
  __int64 v22; // rbx
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  int v27; // ecx
  int v28; // edx
  unsigned int v29; // eax
  __int64 *v30; // [rsp+20h] [rbp-40h] BYREF
  __int64 v31; // [rsp+28h] [rbp-38h] BYREF
  struct tagRECT v32; // [rsp+30h] [rbp-30h] BYREF
  struct tagRECT v33; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  int v35; // [rsp+A8h] [rbp+48h] BYREF
  volatile signed __int32 *v36; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v37; // [rsp+B8h] [rbp+58h] BYREF

  v31 = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v31);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      695LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
      (const char *)(unsigned int)v3,
      (int)v30);
  }
  v35 = 3;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 26) + 80LL))(*((_QWORD *)this + 26), &v35);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      698LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
      (const char *)(unsigned int)v4,
      (int)v30);
  }
  if ( !v35 )
  {
    v5 = 0;
LABEL_5:
    v6 = 0;
    v7 = 0LL;
    goto LABEL_13;
  }
  if ( v35 == 1 )
  {
    v5 = 0;
    v6 = 0;
  }
  else
  {
    v6 = 2;
    if ( v35 == 2 )
    {
      v5 = 2;
      goto LABEL_5;
    }
    if ( v35 != 3 )
    {
      v29 = wil::verify_hresult<long>(0x8000FFFF);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        726LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
        (const char *)v29,
        (int)v30);
    }
    v5 = 0;
  }
  v7 = 1LL;
LABEL_13:
  WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::MaxSwitcherWidth::set(
    *((_QWORD *)this + 22),
    v7);
  WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementViewModelPublicNonVirtuals::VirtualDesktopBarVerticalAlignment::set(
    *((_QWORD *)this + 22),
    v6);
  WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::GridLeftRightPadding::set(
    *((_QWORD *)this + 22),
    v5);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    *((_DWORD *)this + 124) = v35;
  }
  LOBYTE(v8) = 1;
  WindowsInternal::ComposableShell::Experiences::Switcher::__ISwitchItemListViewModelArgsPublicNonVirtuals::ItemIconSize::set(
    *((_QWORD *)this + 22),
    v8);
  winrt::WindowsUdk::UI::Shell::TaskbarLayout::Current(&v30);
  LODWORD(v36) = 3;
  winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetShellViewButtonBoundsInRawPixels(
    &v30,
    &v37,
    v31,
    (unsigned int *)&v36);
  if ( v37 )
  {
    v10 = (float *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
                     &v37,
                     &v32);
    v11 = (int)*((float *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
                            &v37,
                            &v33)
               + 2)
        / 2
        + (int)*v10;
    LODWORD(v10) = (int)*((float *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
                                     &v37,
                                     &v33)
                        + 3)
                 / 2;
    v12 = (_DWORD)v10
        + (int)*((float *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
                            &v37,
                            &v32)
               + 1);
    v13 = v11 - *((_DWORD *)this + 120);
    v14 = (_DWORD *)((char *)this + 484);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      v12 -= *v14;
    }
    v15 = (__m128)COERCE_UNSIGNED_INT((float)MulDiv(v13, 96, *((_DWORD *)this + 115)));
    v16 = MulDiv(v12, 96, *((_DWORD *)this + 116));
    WindowsInternal::ComposableShell::Experiences::Switcher::__IAltTabPublicNonVirtuals::Navigate(
      *((_QWORD *)this + 21),
      _mm_unpacklo_ps(v15, (__m128)COERCE_UNSIGNED_INT((float)v16)).m128_i64[0]);
    v17 = *((_QWORD *)this + 21);
    v18 = *((_DWORD *)this + 120) - *((_DWORD *)this + 122);
    if ( v18 < 0 )
    {
      v18 = *((_DWORD *)this + 122) - *((_DWORD *)this + 120);
    }
    MulDiv(v18, 96, *((_DWORD *)this + 115));
    WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::MaxSwitcherWidth::set(
      v17,
      v19);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl)
      && ((v21 = *((_DWORD *)this + 124)) == 0 || v21 == 2) )
    {
      WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::GridBottomPadding::set(
        *((_QWORD *)this + 21),
        v20);
      v22 = *((_QWORD *)this + 21);
      v23 = *v14 - *((_DWORD *)this + 123);
      if ( v23 < 0 )
      {
        v23 = *((_DWORD *)this + 123) - *v14;
      }
      MulDiv(v23, 96, *((_DWORD *)this + 116));
      WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementViewModelPublicNonVirtuals::VirtualDesktopBarVerticalAlignment::set(
        v22,
        v24);
      MulDiv(12, *((_DWORD *)this + 116), 96);
      WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::GridTopBottomPadding::set(
        *((_QWORD *)this + 21),
        v25);
    }
    else
    {
      WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::GridBottomPadding::set(
        *((_QWORD *)this + 21),
        v20);
      MulDiv(12, *((_DWORD *)this + 115), 96);
      WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::GridLeftRightPadding::set(
        *((_QWORD *)this + 21),
        v26);
    }
    v27 = *((_DWORD *)this + 120);
    *(float *)&v32.left = (float)v27;
    v28 = *((_DWORD *)this + 121);
    *(float *)&v32.top = (float)v28;
    *(float *)&v32.right = (float)(*((_DWORD *)this + 122) - v27);
    *(float *)&v32.bottom = (float)(*((_DWORD *)this + 123) - v28);
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupWindowInformation>::Position(
      (__int64 **)this + 28,
      (__int128 *)&v32.left);
  }
  else
  {
    v9 = (volatile signed __int32 **)((char *)this + 184);
    if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)v9) )
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator->(
                    v9,
                    &v36)
      + 274) = 0;
      tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>(&v36);
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)v9);
    }
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v37);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
}
