/*
 * XREFs of ?get_DeviceConvertibilityData@?$produce@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     SystemSettings::Keyboard::ConvertToDeviceConvertibilityStringValue
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>::get_DeviceConvertibilityData(
        __int64 a1,
        volatile signed __int32 **a2)
{
  __int64 v4; // rcx
  const unsigned __int16 *v5; // rax
  volatile signed __int32 *v6; // rax
  __int64 result; // rax
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = a1 + 72;
  if ( !a1 )
  {
    v4 = 96LL;
  }
  v5 = SystemSettings::Keyboard::ConvertToDeviceConvertibilityStringValue(*(_DWORD *)v4, 96LL);
  try
  {
    winrt::hstring::hstring((winrt::hstring *)&v8, v5);
    v6 = v8;
    v8 = 0LL;
    *a2 = v6;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v8);
  }
  return result;
}
