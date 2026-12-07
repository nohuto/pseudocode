/*
 * XREFs of _anonymous_namespace_::PinConsentPromptManager::RequestPinConsent
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::PinManager::ShowPinDialog$_ResumeCoro$1
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::PinConsentPromptManager::RequestPinConsent$_ResumeCoro$1
 *     memset_0
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool_____anonymous_namespace_::PinConsentPromptManager___std::shared_ptr_PinOperationContext__PinConsentPromptContent_const_&_::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool____void_::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool_____anonymous_namespace_::PinConsentPromptManager___std::shared_ptr_PinOperationContext__PinConsentPromptContent_const_&_::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool____void_
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall anonymous_namespace_::PinConsentPromptManager::RequestPinConsent(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *v8; // rax
  __int64 v9; // rdi
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rcx
  _QWORD v14[3]; // [rsp+28h] [rbp-50h] BYREF

  v8 = operator new(464LL);
  v9 = (__int64)(v8 + 14);
  v8[53] = a1;
  v8[54] = 0LL;
  v8[55] = 0LL;
  v8[54] = *a3;
  v8[55] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v8[56] = a4;
  v8[14] = anonymous_namespace_::PinConsentPromptManager::RequestPinConsent__ResumeCoro_1;
  *((_DWORD *)v8 + 30) = 65538;
  v10 = v8;
  memset_0(v8, 0, 0x70uLL);
  winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool_____anonymous_namespace_::PinConsentPromptManager___std::shared_ptr_PinOperationContext__PinConsentPromptContent_const___::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool____void_::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool_____anonymous_namespace_::PinConsentPromptManager___std::shared_ptr_PinOperationContext__PinConsentPromptContent_const___::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool____void_(
    v9 - 112,
    v11);
  *v10 = &off_18079D4C8;
  v10[13] = 0LL;
  *a2 = (__int64)(v10 + 2);
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(a2);
  v14[0] = 0LL;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v14);
  *(_BYTE *)(v9 + 304) = 0;
  anonymous_namespace_::PinConsentPromptManager::RequestPinConsent__ResumeCoro_1(v9);
  v12 = (std::_Ref_count_base *)a3[1];
  if ( v12 )
  {
    std::_Ref_count_base::_Decref(v12);
  }
  return a2;
}
