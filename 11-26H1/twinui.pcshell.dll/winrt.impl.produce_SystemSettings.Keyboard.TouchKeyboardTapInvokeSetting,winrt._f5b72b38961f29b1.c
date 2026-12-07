/*
 * XREFs of ?get_EffectiveSetting@?$produce@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EffectiveSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEBA?AW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@XZ
 */

__int64 __fastcall winrt::impl::produce<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting>::get_EffectiveSetting(
        __int64 a1,
        _DWORD *a2)
{
  *a2 = SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::EffectiveSetting((a1 - 16) & -(__int64)(a1 != 0));
  return 0LL;
}
