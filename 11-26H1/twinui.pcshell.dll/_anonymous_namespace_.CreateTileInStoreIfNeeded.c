/*
 * XREFs of _anonymous_namespace_::CreateTileInStoreIfNeeded
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$as@UISecondaryTilePrivate@StartScreen@UI@Internal@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUISecondaryTilePrivate@StartScreen@UI@Internal@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AppUserModelId@?$consume_Windows_ApplicationModel_IAppInfo@UIAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInTileStore@?$consume_Windows_Internal_UI_StartScreen_ISecondaryTilePrivate@UISecondaryTilePrivate@StartScreen@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RemoveAt@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UWindowId@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowId@UI@45@@impl@winrt@@QEBA@I@Z
 *     _lambda_0ee81b7dbb8c09f0814c7ba8e4690df5_::__lambda_0ee81b7dbb8c09f0814c7ba8e4690df5_
 *     _lambda_0ee81b7dbb8c09f0814c7ba8e4690df5_::_lambda_0ee81b7dbb8c09f0814c7ba8e4690df5_
 *     wil::scope_exit__lambda_0ee81b7dbb8c09f0814c7ba8e4690df5___
 */

// Hidden C++ exception states: #wind=4
volatile signed __int32 *__fastcall anonymous_namespace_::CreateTileInStoreIfNeeded(
        volatile signed __int32 *a1,
        __int64 a2,
        volatile signed __int32 *a3)
{
  volatile signed __int32 **v6; // rax
  volatile signed __int32 *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  volatile signed __int32 *v13; // [rsp+20h] [rbp-29h] BYREF
  volatile signed __int32 *v14[3]; // [rsp+28h] [rbp-21h] BYREF
  _BYTE v15[32]; // [rsp+40h] [rbp-9h] BYREF
  _BYTE v16[64]; // [rsp+60h] [rbp+17h] BYREF

  v13 = a1;
  v14[2] = a3;
  v14[0] = 0LL;
  if ( *(_QWORD *)a3 )
  {
    v6 = (volatile signed __int32 **)winrt::impl::consume_Windows_ApplicationModel_IAppInfo<winrt::Windows::ApplicationModel::IAppInfo>::AppUserModelId(
                                       (__int64 *)a3,
                                       &v13);
    if ( v14 != v6 )
    {
      v7 = *v6;
      *v6 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(v14, v7);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
    winrt::impl::as<winrt::Windows::Internal::UI::StartScreen::ISecondaryTilePrivate,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v13,
      *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))a3);
    winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::UI::WindowId>,winrt::Windows::UI::WindowId>::RemoveAt(
      (__int64 *)&v13,
      v8);
    winrt::impl::consume_Windows_Internal_UI_StartScreen_ISecondaryTilePrivate<winrt::Windows::Internal::UI::StartScreen::ISecondaryTilePrivate>::CreateInTileStore(
      (__int64 *)&v13,
      v9);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
  }
  v10 = std::wstring::wstring((__int64)v15, a2);
  v11 = lambda_0ee81b7dbb8c09f0814c7ba8e4690df5_::_lambda_0ee81b7dbb8c09f0814c7ba8e4690df5_(
          (__int64)v16,
          v10,
          (__int64)v14);
  wil::scope_exit__lambda_0ee81b7dbb8c09f0814c7ba8e4690df5___((__int64)a1, v11);
  lambda_0ee81b7dbb8c09f0814c7ba8e4690df5_::__lambda_0ee81b7dbb8c09f0814c7ba8e4690df5_((__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)v15);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v14);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a3);
  return a1;
}
