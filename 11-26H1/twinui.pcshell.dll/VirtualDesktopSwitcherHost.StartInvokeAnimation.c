/*
 * XREFs of ?StartInvokeAnimation@VirtualDesktopSwitcherHost@@AEAAXXZ
 * Callers:
 *     ?ViewLoaded@VirtualDesktopSwitcherHost@@UEAAJXZ
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??$from_cx@UUIElement@Xaml@UI@Windows@winrt@@@@YA?AUUIElement@Xaml@UI@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ??1?$tuple@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositor@2345@@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@QEB_W@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateAnimation@VirtualDesktopSwitcherHost@@AEAA?AV?$tuple@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositor@2345@@std@@AEBM0AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@3@AEBU_GUID@@AEBUfloat2@Numerics@Foundation@Windows@winrt@@3@Z
 *     ?get@?QIFrameworkElement@Xaml@UI@Windows@@ActualHeight@FrameworkElement@234@UE$AAANXZ
 *     ?get@?QIFrameworkElement@Xaml@UI@Windows@@ActualWidth@FrameworkElement@234@UE$AAANXZ
 *     ?StartAnimation@?$consume_Windows_UI_Xaml_IUIElement9@UUIElement@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionAnimationBase@Composition@UI@Windows@3@@Z
 *     ?Target@?$consume_Windows_UI_Composition_ICompositionAnimation2@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
void __fastcall VirtualDesktopSwitcherHost::StartInvokeAnimation(VirtualDesktopSwitcherHost *this)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // r15
  int v3; // ebx
  volatile signed __int32 *v4; // rsi
  char v5; // r14
  int v6; // ecx
  int v7; // ecx
  __int64 (__fastcall ***v8)(_QWORD, __int64, __int64 *); // rbx
  float QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ; // xmm6_4
  float QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ; // xmm6_4
  float v11; // xmm6_4
  winrt *v12; // rbx
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // rbx
  float v14; // xmm1_4
  winrt *v15; // rbx
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v18; // [rsp+50h] [rbp-30h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, __int64, __int64 *); // [rsp+C0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+D0h] [rbp+50h] BYREF
  char v22; // [rsp+D8h] [rbp+58h] BYREF

  LODWORD(v19) = 0;
  v2 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))__abi_winrt_cast_to(
                                                              0,
                                                              *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this
                                                              + 21),
                                                              (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
  v21 = (__int64)v2;
  v3 = 1;
  LODWORD(v19) = 1;
  if ( _get__QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ(v2) == 0.0 )
  {
    v4 = (volatile signed __int32 *)v20;
LABEL_4:
    v5 = 0;
    goto LABEL_6;
  }
  v4 = (volatile signed __int32 *)__abi_winrt_cast_to(
                                    0,
                                    *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                    (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
  v20 = (__int64)v4;
  v3 = 3;
  LODWORD(v19) = 3;
  if ( _get__QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v4) == 0.0 )
  {
    goto LABEL_4;
  }
  v5 = 1;
LABEL_6:
  if ( (v3 & 2) != 0 )
  {
    v3 &= ~2u;
    LODWORD(v19) = v3;
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)v4);
  }
  if ( (v3 & 1) != 0 )
  {
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)v2);
  }
  if ( v5 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      v20 = 0LL;
      v6 = *((_DWORD *)this + 124);
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            winrt::hstring::operator=((volatile signed __int32 **)&v20, L"Translation.X");
            v8 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))__abi_winrt_cast_to(
                                                                         0,
                                                                         *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this
                                                                         + 21),
                                                                         (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
            v19 = v8;
            QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ = _get__QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ(v8);
          }
          else
          {
            winrt::hstring::operator=((volatile signed __int32 **)&v20, L"Translation.Y");
            v8 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))__abi_winrt_cast_to(
                                                                         0,
                                                                         *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this
                                                                         + 21),
                                                                         (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
            v19 = v8;
            QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ = _get__QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v8);
          }
        }
        else
        {
          winrt::hstring::operator=((volatile signed __int32 **)&v20, L"Translation.Y");
          v8 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))__abi_winrt_cast_to(
                                                                       0,
                                                                       *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this
                                                                       + 21),
                                                                       (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
          v19 = v8;
          QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ = _get__QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v8);
          LODWORD(QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ) = LODWORD(QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ) ^ _xmm;
        }
      }
      else
      {
        winrt::hstring::operator=((volatile signed __int32 **)&v20, L"Translation.X");
        v8 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))__abi_winrt_cast_to(
                                                                     0,
                                                                     *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this
                                                                     + 21),
                                                                     (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
        v19 = v8;
        v11 = _get__QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ(v8);
        LODWORD(QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ) = LODWORD(v11) ^ _xmm;
      }
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)v8);
      *(float *)&v19 = QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ;
      v21 = 3000000LL;
      VirtualDesktopSwitcherHost::CreateAnimation(
        (__int64)this,
        &v16,
        (__int64)&v19,
        (__int64)&unk_18081F3C0,
        &v21,
        (__int64)&unk_18081F3D8,
        (unsigned int *)&unk_18081F3D0,
        (unsigned int *)&unk_18081F3C8);
      v18 = (volatile signed __int32 *)v20;
      winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation2<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Target(
        &v17,
        &v18);
      v12 = from_cx<winrt::Windows::UI::Xaml::UIElement>((winrt *)&v22, *((struct IUnknown **)this + 21));
      v19 = 0LL;
      if ( v17 )
      {
        (**v17)(v17, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>, (__int64 *)&v19);
      }
      winrt::impl::consume_Windows_UI_Xaml_IUIElement9<winrt::Windows::UI::Xaml::UIElement>::StartAnimation(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v12,
        &v19);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
      std::tuple<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::Compositor>::~tuple<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::Compositor>((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v20);
    }
    else
    {
      v20 = 3000000LL;
      v13 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))__abi_winrt_cast_to(
                                                                   0,
                                                                   *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this
                                                                   + 21),
                                                                   (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
      v21 = (__int64)v13;
      v14 = _get__QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ(v13);
      *(float *)&v19 = v14;
      VirtualDesktopSwitcherHost::CreateAnimation(
        (__int64)this,
        &v16,
        (__int64)&v19,
        (__int64)&unk_18081F3C0,
        &v20,
        (__int64)&unk_18081F3D8,
        (unsigned int *)&unk_18081F3D0,
        (unsigned int *)&unk_18081F3C8);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)v13);
      v15 = from_cx<winrt::Windows::UI::Xaml::UIElement>((winrt *)&v21, *((struct IUnknown **)this + 21));
      v19 = 0LL;
      if ( v17 )
      {
        (**v17)(v17, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>, (__int64 *)&v19);
      }
      winrt::impl::consume_Windows_UI_Xaml_IUIElement9<winrt::Windows::UI::Xaml::UIElement>::StartAnimation(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v15,
        &v19);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
      std::tuple<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::Compositor>::~tuple<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::Compositor>((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    }
  }
}
