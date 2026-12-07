/*
 * XREFs of ?UpdateEffectiveSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?UpdateOrganizationSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAAXXZ
 *     ?UpdateUserSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAA_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 * Callees:
 *     ??$?RUTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@$$T@?$event@U?$TypedEventHandler@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@UIInspectable@Foundation@56@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEB$$T@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixCsmFallbackTranslation@@@details@wil@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CalculateEffectiveSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEBA?AW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@PEAW4TapInvokeSettingSource@56789@@Z
 */

void __fastcall SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::UpdateEffectiveSetting(
        SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *this)
{
  unsigned int v2; // edi
  int v3; // ebx
  bool v4; // zf
  __int32 v5; // eax
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v7; // [rsp+50h] [rbp+18h]
  RTL_SRWLOCK *v8; // [rsp+58h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::GetImpl'::`2'::impl) )
  {
    v6 = 0;
    v2 = SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::CalculateEffectiveSetting((unsigned int *)this, &v6);
    wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)this + 9);
    v3 = *((_DWORD *)this + 20);
    v7 = __PAIR64__(v6, v2);
    *((_QWORD *)this + 10) = __PAIR64__(v6, v2);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
    v4 = v2 == v3;
  }
  else
  {
    v5 = SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::CalculateEffectiveSetting((unsigned int *)this, 0LL);
    v4 = v5 == _InterlockedExchange((volatile __int32 *)this + 16, v5);
  }
  if ( !v4 )
  {
    winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting,winrt::Windows::Foundation::IInspectable>>::operator()<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,std::nullptr_t>(
      (RTL_SRWLOCK *)this + 5,
      (__int64)this);
  }
}
