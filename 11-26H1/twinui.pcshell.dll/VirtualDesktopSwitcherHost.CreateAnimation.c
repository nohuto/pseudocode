/*
 * XREFs of ?CreateAnimation@VirtualDesktopSwitcherHost@@AEAA?AV?$tuple@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositor@2345@@std@@AEBM0AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@3@AEBU_GUID@@AEBUfloat2@Numerics@Foundation@Windows@winrt@@3@Z
 * Callers:
 *     ?StartDismissAnimation@VirtualDesktopSwitcherHost@@AEAAXXZ
 *     ?StartInvokeAnimation@VirtualDesktopSwitcherHost@@AEAAXXZ
 * Callees:
 *     ??$call@AEAV_lambda_c893b0be85f95fa79319d83703904477_@@@?$factory_cache_entry@UCompositionAnimation@Composition@UI@WindowsUdk@winrt@@UICompositionAnimationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c893b0be85f95fa79319d83703904477_@@@Z
 *     ??$from_cx@UUIElement@Xaml@UI@Windows@winrt@@@@YA?AUUIElement@Xaml@UI@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateCubicBezierEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@0@Z
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?GetElementVisual@ElementCompositionPreview@Hosting@Xaml@UI@Windows@winrt@@SA@AEBUUIElement@3456@@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MMAEBUCompositionEasingFunction@Composition@UI@Windows@3@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?Run@?$consume_Windows_Internal_Shell_SnapComponent_IImmersiveShellThreadDispatcherCallback@UIImmersiveShellThreadDispatcherCallback@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SetIsTranslationEnabled@ElementCompositionPreview@Hosting@Xaml@UI@Windows@winrt@@SA@AEBUUIElement@3456@_N@Z
 *     ?Target@?$consume_Windows_UI_Composition_ICompositionAnimation2@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?TryAddTag@?$consume_WindowsUdk_UI_Composition_ICompositionAnimationStatics@UICompositionAnimationStatics@Composition@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUICompositionAnimationBase@Composition@UI@Windows@3@AEBUguid@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 *__fastcall VirtualDesktopSwitcherHost::CreateAnimation(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        unsigned int *a7,
        unsigned int *a8)
{
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rsi
  __int64 v14; // rbx
  winrt *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  void (__fastcall ***v18)(_QWORD, __int64 *, __int64 **); // rcx
  char v19; // dl
  __int64 (__fastcall ***v20)(_QWORD, void *, __int64 *); // rbx
  __int64 *v21; // rdi
  __int64 *v23; // [rsp+20h] [rbp-71h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-69h] BYREF
  __int64 *v25; // [rsp+30h] [rbp-61h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, void *, _QWORD **); // [rsp+38h] [rbp-59h] BYREF
  __int64 *v27; // [rsp+40h] [rbp-51h] BYREF
  __int64 v28[2]; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v29[4]; // [rsp+58h] [rbp-39h] BYREF
  __int128 v30; // [rsp+78h] [rbp-19h] BYREF

  v28[0] = (__int64)a2;
  v10 = (__int64 *)from_cx<winrt::Windows::UI::Xaml::UIElement>((winrt *)&v23, *(struct IUnknown **)(a1 + 168));
  winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview::GetElementVisual(
    (const struct winrt::Windows::UI::Xaml::UIElement *)&v26,
    v10);
  if ( v23 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v23);
  }
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::Compositor(
    &v26,
    &v25);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateCubicBezierEasingFunction(
    &v25,
    v28,
    a7,
    a8);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    &v25,
    &v24);
  winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IImmersiveShellThreadDispatcherCallback<winrt::Windows::Internal::Shell::SnapComponent::IImmersiveShellThreadDispatcherCallback>::Run((__int64 *)&v24);
  v13 = v28[0];
  v23 = 0LL;
  if ( v28[0] )
  {
    (**(void (__fastcall ***)(__int64, void *, __int64 *))v28[0])(
      v28[0],
      &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>,
      (__int64 *)&v23);
    v14 = (__int64)v23;
  }
  else
  {
    v14 = 0LL;
  }
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    (__int64 *)&v24,
    v11,
    v12,
    (__int64 *)&v23);
  if ( v14 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v23);
  }
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    &v24,
    a5);
  v29[0] = qword_18092E7A8;
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation2<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Target(
    &v24,
    v29);
  v15 = from_cx<winrt::Windows::UI::Xaml::UIElement>((winrt *)&v23, *(struct IUnknown **)(a1 + 168));
  winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview::SetIsTranslationEnabled(v15, v16, v17);
  if ( v23 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v23);
  }
  LOBYTE(v18) = *(_BYTE *)(a6 + 8);
  v19 = *(_BYTE *)(a6 + 9);
  *(_QWORD *)&v30 = *(_QWORD *)a6;
  BYTE8(v30) = (_BYTE)v18;
  BYTE9(v30) = v19;
  *(_DWORD *)((char *)&v30 + 10) = *(_DWORD *)(a6 + 10);
  HIWORD(v30) = *(_WORD *)(a6 + 14);
  v20 = v24;
  if ( v24 )
  {
    v27 = 0LL;
    (**v24)(v24, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>, (__int64 *)&v27);
    v23 = v27;
  }
  else
  {
    v23 = 0LL;
  }
  v29[0] = &v23;
  v29[1] = &v30;
  v27 = &qword_1809312B8;
  _InterlockedIncrement64(&qword_1809312B8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Composition::CompositionAnimation,winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics> )
  {
    winrt::impl::consume_WindowsUdk_UI_Composition_ICompositionAnimationStatics<winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics>::TryAddTag(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Composition::CompositionAnimation,winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics>,
      (__int64 *)&v23,
      &v30);
    _InterlockedDecrement64(&qword_1809312B8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1809312B8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Composition::CompositionAnimation,winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics>::call<_lambda_c893b0be85f95fa79319d83703904477_ &>(
      v18,
      (__int64)v29);
  }
  if ( v23 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v23);
  }
  v21 = v25;
  *a2 = (__int64)v25;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(a2);
  a2[1] = (__int64)v20;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(a2 + 1);
  if ( v20 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v24);
  }
  if ( v13 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v28);
  }
  if ( v21 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v25);
  }
  if ( v26 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v26);
  }
  return a2;
}
