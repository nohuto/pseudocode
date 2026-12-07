/*
 * XREFs of ?get_EffectiveSettingData@?$produce@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?EffectiveSettingData@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEBA?AUhstring@winrt@@XZ
 */

__int64 __fastcall winrt::impl::produce<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>::get_EffectiveSettingData(
        __int64 a1,
        _QWORD *a2)
{
  winrt::hstring *v3; // rax
  __int64 v4; // rcx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::EffectiveSettingData(
         (a1 - 24) & -(__int64)(a1 != 0),
         (winrt::hstring *)&v6);
  v4 = *(_QWORD *)v3;
  *(_QWORD *)v3 = 0LL;
  *a2 = v4;
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
  return 0LL;
}
