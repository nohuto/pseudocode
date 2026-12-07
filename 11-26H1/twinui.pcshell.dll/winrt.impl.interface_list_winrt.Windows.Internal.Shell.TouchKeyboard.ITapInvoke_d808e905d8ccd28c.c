/*
 * XREFs of ??$find@U?$find_iid_traits@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@impl@winrt@@@?$interface_list@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@UITapInvokeTelemetryDataProvider@23456@UITapInvokeSettingTester@23456@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@12@@Z
 * Callers:
 *     ?find_interface@?$implements@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@UITapInvokeTelemetryDataProvider@56789@UITapInvokeSettingTester@56789@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     ??$find@U?$find_iid_traits@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@impl@winrt@@@?$interface_list@UITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@UITapInvokeSettingTester@23456@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@12@@Z
 */

__int64 __fastcall winrt::impl::interface_list<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSettingTester>::find<winrt::impl::find_iid_traits<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>>(
        __int64 *a1)
{
  _QWORD *v1; // rdx

  v1 = (_QWORD *)a1[1];
  if ( *v1 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting>
    && v1[1] == 0xFADAECB151BFE2A7uLL )
  {
    return (*a1 + 16) & -(__int64)(*a1 != 0);
  }
  else
  {
    return winrt::impl::interface_list<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSettingTester>::find<winrt::impl::find_iid_traits<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>>(a1);
  }
}
