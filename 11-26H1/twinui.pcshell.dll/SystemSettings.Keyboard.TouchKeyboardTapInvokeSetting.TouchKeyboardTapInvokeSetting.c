/*
 * XREFs of ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$make@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@$$V@winrt@@YA?A_PXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixCsmFallbackTranslation@@@details@wil@@QEAA_NXZ
 *     ?CalculateEffectiveSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEBA?AW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@PEAW4TapInvokeSettingSource@56789@@Z
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ
 *     ?SubscribeEvents@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAAXXZ
 *     DeviceConvertibilityHelpers::GetDeviceConvertibilityRegistryValue
 *     SystemSettings::Keyboard::LoadPolicy
 *     SystemSettings::Keyboard::LoadSetting
 */

// Hidden C++ exception states: #wind=4
SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *__fastcall SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::TouchKeyboardTapInvokeSetting(
        SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *this)
{
  unsigned int v2; // r9d
  int DeviceConvertibilityRegistryValue; // eax
  unsigned int v4; // r9d
  __int64 v5; // rdx
  TabletModeHelpers *v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // r9d
  unsigned int v9; // eax
  SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *v11; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp+10h]

  v11 = this;
  *((_QWORD *)this + 2) = &winrt::impl::produce<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting>::`vftable';
  *((_QWORD *)this + 3) = &winrt::impl::produce<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>::`vftable';
  *((_QWORD *)this + 4) = &winrt::impl::produce<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSettingTester>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &winrt::impl::heap_implements<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 1;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 1LL;
  *((_DWORD *)this + 22) = SystemSettings::Keyboard::LoadSetting(HKEY_CURRENT_USER, L"TouchKeyboardTapInvoke");
  *((_DWORD *)this + 23) = SystemSettings::Keyboard::LoadPolicy();
  DeviceConvertibilityRegistryValue = DeviceConvertibilityHelpers::GetDeviceConvertibilityRegistryValue(
                                        HKEY_LOCAL_MACHINE,
                                        L"System\\CurrentControlSet\\Control\\PriorityControl",
                                        L"ConvertibilityEnabled",
                                        v2);
  if ( !DeviceConvertibilityRegistryValue )
  {
    DeviceConvertibilityRegistryValue = DeviceConvertibilityHelpers::GetDeviceConvertibilityRegistryValue(
                                          HKEY_CURRENT_USER,
                                          L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleChassis",
                                          L"ConvertibleChassis",
                                          v4);
    if ( DeviceConvertibilityRegistryValue != 1 )
    {
      DeviceConvertibilityRegistryValue = 2 - TabletModeHelpers::HasConvertibleSlateModeChanged(v6, v5, v7, v8);
    }
  }
  *((_DWORD *)this + 24) = DeviceConvertibilityRegistryValue;
  *((_DWORD *)this + 25) = SystemSettings::Keyboard::LoadSetting(HKEY_LOCAL_MACHINE, L"TouchKeyboardTapInvoke");
  *((_DWORD *)this + 26) = SystemSettings::Keyboard::LoadSetting(HKEY_CURRENT_USER, L"EnableDesktopModeAutoInvoke");
  *((_DWORD *)this + 27) = SystemSettings::Keyboard::LoadSetting(HKEY_LOCAL_MACHINE, L"EnableDesktopModeAutoInvoke");
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::GetImpl'::`2'::impl) )
  {
    LODWORD(v11) = 0;
    v9 = SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::CalculateEffectiveSetting((unsigned int *)this, &v11);
    v12 = __PAIR64__((unsigned int)v11, v9);
    *((_QWORD *)this + 10) = __PAIR64__((unsigned int)v11, v9);
  }
  else
  {
    _InterlockedExchange(
      (volatile __int32 *)this + 16,
      SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::CalculateEffectiveSetting((unsigned int *)this, 0LL));
  }
  SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::SubscribeEvents(this);
  return this;
}
