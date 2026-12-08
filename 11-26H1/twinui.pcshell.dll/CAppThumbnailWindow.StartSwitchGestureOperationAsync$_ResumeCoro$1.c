/*
 * XREFs of CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1
 * Callers:
 *     ?StartSwitchGestureOperationAsync@CAppThumbnailWindow@@QEAA?AUfire_and_forget@winrt@@UInputGestureOperation@Input@Internal@UI@Windows@3@AEBUInputGestureOperationEventArgs@56783@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@Z
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCAppThumbnailWindow@@UInputGestureOperation@Input@Internal@UI@Windows@2@AEBUInputGestureOperationEventArgs@56782@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@experimental@std@@@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCAppThumbnailWindow@@UInputGestureOperation@Input@Internal@UI@Windows@2@AEBUInputGestureOperationEventArgs@56782@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@experimental@std@@@experimental@std@@@Z
 *     ??0?$weak_ptr@VCAppThumbnailWindow@@@std@@QEAA@AEBV01@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@I@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?AnimationData@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateOpacityAnimation@CAppThumbnailWindow@@AEAA?AUExpressionAnimation@Composition@UI@Windows@winrt@@_N@Z
 *     ?CreateScaleAnimation@CAppThumbnailWindow@@AEAA?AUExpressionAnimation@Composition@UI@Windows@winrt@@AEBUhstring@6@@Z
 *     ?GetInputAnimationObject@InputAnimationTarget@Input@Internal@UI@Windows@winrt@@SA@AEBUCompositor@Composition@456@AEBUGestureAnimationData@23456@@Z
 *     ?HasSwitchAnimationVisuals@CAppThumbnailWindow@@QEAA_NXZ
 *     ?InitializeCustomPropertiesForSwitch@CAppThumbnailWindow@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@@Z
 *     ?lock@?$weak_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEBA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?SetupDragScaleFactorAnimations@CAppThumbnailWindow@@AEAAX_N@Z
 *     ?SetupFlickScaleFactorAnimations@CAppThumbnailWindow@@AEAAX_N@Z
 *     ?SetupTriggersForDragDirectionChange@CAppThumbnailWindow@@AEAAXXZ
 *     ?SourceId@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     ?TryStartAnimationAsync@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositor@Composition@UI@Windows@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=20
void __fastcall CAppThumbnailWindow::StartSwitchGestureOperationAsync__ResumeCoro_1(char *a1)
{
  int v2; // eax
  __int64 *v3; // r15
  _QWORD *started; // rax
  std::_Ref_count_base *v5; // rcx
  char v6; // r12
  char *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // r13
  _QWORD *v10; // rax
  struct IUnknown *InputAnimationObject; // rax
  void (__fastcall ***v12)(_QWORD, void *, char *); // rcx
  __int64 v13; // rax
  __int64 v14; // r14
  void (__fastcall ***v15)(_QWORD, void *, char *); // rcx
  __int64 v16; // rax
  __int64 v17; // r14
  char *v18; // r12
  void (__fastcall ***v19)(_QWORD, void *, char *); // rcx
  __int64 v20; // rax
  __int64 v21; // r14
  void (__fastcall ***v22)(_QWORD, void *, char *); // rcx
  __int64 v23; // rax
  __int64 v24; // r14
  void (__fastcall ***v25)(_QWORD, void *, char *); // rcx
  __int64 v26; // rax
  std::_Ref_count_base *v27; // rcx
  _QWORD *v28; // r11
  std::_Ref_count_base *v29; // rcx

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_41;
      case 2:
        *((_QWORD *)a1 + 54) = a1 + 16;
        if ( winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::SourceId((__int64 *)a1 + 58) != 6 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        v2 = *((_DWORD *)a1 + 120);
        if ( v2 != 4 && v2 != 3 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        v3 = (__int64 *)*((_QWORD *)a1 + 57);
        if ( !CAppThumbnailWindow::HasSwitchAnimationVisuals((CAppThumbnailWindow *)v3) )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        std::weak_ptr<CAppThumbnailWindow>::weak_ptr<CAppThumbnailWindow>((IID *)a1 + 1, v3);
        started = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::TryStartAnimationAsync(
                    (__int64 **)a1 + 58,
                    (_QWORD *)a1 + 4,
                    v3 + 48);
        *((_QWORD *)a1 + 5) = 0LL;
        *((_QWORD *)a1 + 6) = started;
        *((_QWORD *)a1 + 7) = 0LL;
        a1[64] = 1;
        *((_WORD *)a1 + 4) = 4;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,CAppThumbnailWindow *,winrt::Windows::UI::Internal::Input::InputGestureOperation,winrt::Windows::UI::Internal::Input::InputGestureOperationEventArgs const &,enum MultitaskingViewGestureHandlerHelpers::GestureDirection>::promise_type>(
               (__int64)(a1 + 40),
               (__int64)a1) )
        {
          return;
        }
        goto LABEL_15;
      case 4:
LABEL_15:
        v6 = winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_resume((__int64)(a1 + 40));
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)a1 + 5);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 32));
        v7 = a1 + 16;
        if ( v6 )
        {
          std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock(
            (__int64)v7,
            (_QWORD *)a1 + 9);
          if ( *((_QWORD *)a1 + 9) )
          {
            v8 = *((_QWORD *)a1 + 57);
            *(_BYTE *)(v8 + 184) = 1;
            v9 = *((_QWORD *)a1 + 54);
            v10 = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::AnimationData(
                    (__int64 *)(v9 + 448),
                    (_QWORD *)a1 + 11);
            InputAnimationObject = (struct IUnknown *)winrt::Windows::UI::Internal::Input::InputAnimationTarget::GetInputAnimationObject(
                                                        (const struct winrt::Windows::UI::Composition::Compositor *)(a1 + 104),
                                                        (const struct winrt::Windows::UI::Internal::Input::GestureAnimationData *)(v8 + 384),
                                                        (__int64)v10);
            winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)(v8 + 464), InputAnimationObject);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 104));
            *(_BYTE *)(v8 + 171) = *((_DWORD *)a1 + 120) == 4;
            CAppThumbnailWindow::InitializeCustomPropertiesForSwitch(
              (CAppThumbnailWindow *)v8,
              (const struct winrt::Windows::UI::Internal::Input::InputGestureOperation *)(v9 + 448));
            CAppThumbnailWindow::SetupTriggersForDragDirectionChange((CAppThumbnailWindow *)v8);
            CAppThumbnailWindow::SetupFlickScaleFactorAnimations((CAppThumbnailWindow *)v8, *((_DWORD *)a1 + 120) == 4);
            CAppThumbnailWindow::SetupDragScaleFactorAnimations((CAppThumbnailWindow *)v8, *((_DWORD *)a1 + 120) == 4);
            CAppThumbnailWindow::CreateOpacityAnimation(v8, (_QWORD *)a1 + 14, *((_DWORD *)a1 + 120) == 4);
            v12 = (void (__fastcall ***)(_QWORD, void *, char *))*((_QWORD *)a1 + 14);
            if ( v12 )
            {
              *((_QWORD *)a1 + 48) = 0LL;
              (**v12)(v12, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, a1 + 384);
              v13 = *((_QWORD *)a1 + 48);
            }
            else
            {
              v13 = 0LL;
            }
            *((_QWORD *)a1 + 15) = v13;
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 128), L"Opacity");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v8 + 424),
              (_QWORD *)a1 + 16,
              (_QWORD *)a1 + 15);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 120));
            v14 = *((_QWORD *)a1 + 57);
            winrt::hstring::hstring(
              (winrt::hstring *)(a1 + 160),
              L"this.StartingValue * (    (operation.Ended && (m_compPropertySet.flickScaleFactorSecondApp != 0.0f))    ? "
               "m_compPropertySet.flickScaleFactorSecondApp    : m_compPropertySet.scaleFactorSecondApp)");
            CAppThumbnailWindow::CreateScaleAnimation(v14, (_QWORD *)a1 + 21, (__int64 *)a1 + 20);
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 20);
            v15 = (void (__fastcall ***)(_QWORD, void *, char *))*((_QWORD *)a1 + 21);
            if ( v15 )
            {
              *((_QWORD *)a1 + 49) = 0LL;
              (**v15)(v15, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, a1 + 392);
              v16 = *((_QWORD *)a1 + 49);
            }
            else
            {
              v16 = 0LL;
            }
            *((_QWORD *)a1 + 22) = v16;
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 184), L"Scale");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v14 + 456),
              (_QWORD *)a1 + 23,
              (_QWORD *)a1 + 22);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 176));
            v17 = *((_QWORD *)a1 + 57);
            winrt::hstring::hstring(
              (winrt::hstring *)(a1 + 216),
              L"this.StartingValue * (    (operation.Ended && (m_compPropertySet.flickScaleFactorFirstApp != 0.0f))    ? m"
               "_compPropertySet.flickScaleFactorFirstApp    : m_compPropertySet.scaleFactorFirstApp)");
            v18 = a1 + 224;
            CAppThumbnailWindow::CreateScaleAnimation(v17, (_QWORD *)a1 + 28, (__int64 *)a1 + 27);
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 27);
            v19 = (void (__fastcall ***)(_QWORD, void *, char *))*((_QWORD *)a1 + 28);
            if ( v19 )
            {
              *((_QWORD *)a1 + 50) = 0LL;
              (**v19)(v19, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, a1 + 400);
              v20 = *((_QWORD *)a1 + 50);
            }
            else
            {
              v20 = 0LL;
            }
            *((_QWORD *)a1 + 29) = v20;
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 240), L"Scale");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v17 + 424),
              (_QWORD *)a1 + 30,
              (_QWORD *)a1 + 29);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 232));
            v21 = *((_QWORD *)a1 + 57);
            v22 = *(void (__fastcall ****)(_QWORD, void *, char *))v18;
            if ( *(_QWORD *)v18 )
            {
              *((_QWORD *)a1 + 51) = 0LL;
              (**v22)(v22, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, a1 + 408);
              v23 = *((_QWORD *)a1 + 51);
            }
            else
            {
              v23 = 0LL;
            }
            *((_QWORD *)a1 + 34) = v23;
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 280), L"Scale");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v21 + 440),
              (_QWORD *)a1 + 35,
              (_QWORD *)a1 + 34);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 272));
            v24 = *((_QWORD *)a1 + 57);
            winrt::hstring::hstring(
              (winrt::hstring *)(a1 + 312),
              L"this.StartingValue * (operation.Ended ? m_compPropertySet.flickScaleFactorRemainingApps : 1.0f)");
            CAppThumbnailWindow::CreateScaleAnimation(v24, (_QWORD *)a1 + 40, (__int64 *)a1 + 39);
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 39);
            v25 = (void (__fastcall ***)(_QWORD, void *, char *))*((_QWORD *)a1 + 40);
            if ( v25 )
            {
              *((_QWORD *)a1 + 52) = 0LL;
              (**v25)(v25, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, a1 + 416);
              v26 = *((_QWORD *)a1 + 52);
            }
            else
            {
              v26 = 0LL;
            }
            *((_QWORD *)a1 + 41) = v26;
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 336), L"Scale");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v24 + 408),
              (_QWORD *)a1 + 42,
              (_QWORD *)a1 + 41);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 328));
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 320));
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 224));
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 168));
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 112));
          }
          v27 = (std::_Ref_count_base *)*((_QWORD *)a1 + 10);
        }
        else
        {
          std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock(
            (__int64)v7,
            (_QWORD *)a1 + 46);
          if ( *v28 )
          {
            std::_Func_class<void,>::operator()(*((_QWORD *)a1 + 57) + 320LL);
          }
          v27 = (std::_Ref_count_base *)*((_QWORD *)a1 + 47);
        }
        if ( v27 )
        {
          std::_Ref_count_base::_Decref(v27);
        }
        v29 = (std::_Ref_count_base *)*((_QWORD *)a1 + 3);
        if ( v29 )
        {
          std::_Ref_count_base::_Decwref(v29);
        }
        goto LABEL_41;
      case 5:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)a1 + 5);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 32));
        v5 = (std::_Ref_count_base *)*((_QWORD *)a1 + 3);
        if ( v5 )
        {
          std::_Ref_count_base::_Decwref(v5);
        }
LABEL_41:
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 464));
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0x1F0);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
