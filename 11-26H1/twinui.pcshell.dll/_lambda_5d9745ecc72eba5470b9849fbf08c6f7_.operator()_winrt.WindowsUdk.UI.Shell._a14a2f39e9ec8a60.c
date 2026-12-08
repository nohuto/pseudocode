/*
 * XREFs of _lambda_5d9745ecc72eba5470b9849fbf08c6f7_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_const_&_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_5d9745ecc72eba5470b9849fbf08c6f7___::Invoke
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UninitializeTouchKeyboardViewCoordinator@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDeferral@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsInputAppEnabled@KeyboardHosting@@YA_NXZ
 *     ?IsRunningOnServerSku@KeyboardHosting@@YA_NXZ
 *     ?OnShellViewCoordinatorHideRequested@TabTipAdapter@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEBUDismissShellViewRequestedEventArgs@Shell@7WindowsUdk@winrt@@@Z
 *     ?Result@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?Run@?$consume_Windows_Internal_Shell_SnapComponent_IImmersiveShellThreadDispatcherCallback@UIImmersiveShellThreadDispatcherCallback@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ShellViewToCoreKeyboardViewType@TouchKeyboardExperienceManager@@AEAA?AW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4ShellView@Shell@6WindowsUdk@winrt@@@Z
 *     ?TryHideTabTip@KeyboardHosting@@YAJXZ
 *     ?ValueType@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_5d9745ecc72eba5470b9849fbf08c6f7_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const___winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_const___(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  int v5; // eax
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebp
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  bool v13; // bl
  KeyboardHosting *v14; // rcx
  KeyboardHosting *v15; // rcx
  bool v16; // al
  int v17; // eax
  __int64 v18; // rdx
  int v19; // ebx
  bool v20; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v22; // [rsp+40h] [rbp+8h] BYREF
  __int64 v23; // [rsp+48h] [rbp+10h] BYREF

  v23 = 0LL;
  v5 = Microsoft::WRL::WeakRef::As<IInspectable>(a1 + 1, &v23);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3377LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
LABEL_3:
    winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
      (struct IUnknown *)a3,
      0LL);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
  if ( !v23
    || wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitializeTouchKeyboardViewCoordinator>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UninitializeTouchKeyboardViewCoordinator>::GetImpl'::`2'::impl)
    && !*(_QWORD *)(*a1 + 576LL) )
  {
    goto LABEL_3;
  }
  v7 = winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType(a3);
  v9 = TouchKeyboardExperienceManager::ShellViewToCoreKeyboardViewType(v8, v7);
  v10 = winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType(a3);
  v12 = TouchKeyboardExperienceManager::ShellViewToCoreKeyboardViewType(v11, v10);
  v13 = !v12 || (unsigned int)(v12 - 7) <= 1;
  winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::GetDeferral(
    a3,
    &v22);
  v16 = KeyboardHosting::IsRunningOnServerSku(v14) || !KeyboardHosting::IsInputAppEnabled(v15);
  if ( v13 && v16 )
  {
    v17 = KeyboardHosting::TryHideTabTip(v15);
    v19 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3400LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
    }
    v20 = v19 >= 0;
  }
  else
  {
    v20 = KeyboardHosting::TabTipAdapter::OnShellViewCoordinatorHideRequested(
            *(RTL_SRWLOCK **)(*a1 + 576LL),
            v9,
            (__int64 **)a3);
  }
  LOBYTE(v18) = v20;
  winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
    (struct IUnknown *)a3,
    v18);
  winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IImmersiveShellThreadDispatcherCallback<winrt::Windows::Internal::Shell::SnapComponent::IImmersiveShellThreadDispatcherCallback>::Run(&v22);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
}
