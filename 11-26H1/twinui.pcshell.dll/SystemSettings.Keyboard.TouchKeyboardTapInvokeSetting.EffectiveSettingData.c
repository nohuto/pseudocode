/*
 * XREFs of ?EffectiveSettingData@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEBA?AUhstring@winrt@@XZ
 * Callers:
 *     ?get_EffectiveSettingData@?$produce@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixCsmFallbackTranslation@@@details@wil@@QEAA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     SystemSettings::Keyboard::ConvertToSettingStringValue
 */

winrt::hstring *__fastcall SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::EffectiveSettingData(
        __int64 a1,
        winrt::hstring *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  int v6; // ecx
  const unsigned __int16 *v7; // rax
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, (RTL_SRWLOCK *)(a1 + 72));
    v5 = *(_DWORD *)(a1 + 80);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v9);
    v6 = v5;
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 64);
  }
  v7 = SystemSettings::Keyboard::ConvertToSettingStringValue(v6, v4);
  winrt::hstring::hstring(a2, v7);
  return a2;
}
