/*
 * XREFs of ??R?$__func@V_lambda_919ed0165ca58c719ea15f04406310d9_@@$$A6AXAEBK@Z@__function@wistd@@UEAAXAEBK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$as@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@U123@$0A@@impl@winrt@@YA?AU?$com_ptr@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@1@PEAUTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@Z
 *     ?get@?$weak_ref@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateUserSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAA_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 *     SystemSettings::Keyboard::ConvertToSettingValue
 */

// Hidden C++ exception states: #wind=2
void __fastcall wistd::__function::__func<_lambda_919ed0165ca58c719ea15f04406310d9_,void (unsigned long const &)>::operator()(
        __int64 a1,
        int *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int32 v5; // eax
  volatile __int32 *v6; // rbx
  struct IUnknown v7; // [rsp+30h] [rbp+8h] BYREF
  volatile __int32 *v8; // [rsp+38h] [rbp+10h] BYREF

  winrt::weak_ref<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::get((__int64 *)(a1 + 8), &v7);
  if ( v7.lpVtbl )
  {
    winrt::impl::as<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,0>(
      (__int64 *)&v8,
      (volatile signed __int64 *)v7.lpVtbl);
    v5 = SystemSettings::Keyboard::ConvertToSettingValue(*a2);
    v6 = v8;
    SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::UpdateUserSetting(v8, v5);
    if ( v6 )
    {
      winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(
        (_QWORD **)&v8,
        v3,
        v4);
    }
  }
  if ( v7.lpVtbl )
  {
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(
      &v7,
      v3,
      v4);
  }
}
