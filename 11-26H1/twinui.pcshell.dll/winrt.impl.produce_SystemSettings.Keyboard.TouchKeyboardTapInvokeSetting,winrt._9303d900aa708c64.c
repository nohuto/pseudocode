/*
 * XREFs of ?get_OrganizationSettingData@?$produce@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?load@?$_Atomic_storage@W4PreloadPreference@KeyboardHosting@@$03@std@@QEBA?AW4PreloadPreference@KeyboardHosting@@W4memory_order@2@@Z
 *     SystemSettings::Keyboard::ConvertToSettingStringValue
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>::get_OrganizationSettingData(
        __int64 a1,
        volatile signed __int32 **a2)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  const unsigned __int16 *v7; // rax
  volatile signed __int32 *v8; // rax
  __int64 result; // rax
  volatile signed __int32 *v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = a1 + 68;
  if ( !a1 )
  {
    v4 = 92LL;
  }
  v5 = std::_Atomic_storage<enum KeyboardHosting::PreloadPreference,4>::load((unsigned int *)v4);
  v7 = SystemSettings::Keyboard::ConvertToSettingStringValue(v5, v6);
  try
  {
    winrt::hstring::hstring((winrt::hstring *)&v10, v7);
    v8 = v10;
    v10 = 0LL;
    *a2 = v8;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v10);
  }
  return result;
}
