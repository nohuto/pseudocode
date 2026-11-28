/*
 * XREFs of ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180082AE8
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18007B1D0 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18007BCA0 (-Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SecureFree@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ @ 0x18007CA4C (-SecureFree@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  RTL_SRWLOCK *v2; // rbx
  const HSTRING__ *v3; // rdx
  RTL_SRWLOCK *v4; // rcx

  if ( *((_DWORD *)this + 98) == 1 )
  {
    *((_BYTE *)this + 284) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1802D9030);
    v3 = &stru_1802D90A8;
    v4 = (RTL_SRWLOCK *)((char *)this + 64);
  }
  else
  {
    if ( *((_DWORD *)this + 98) == 2 )
    {
      v2 = (RTL_SRWLOCK *)((char *)this + 64);
      *((_BYTE *)this + 285) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1802D9070);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802D9100);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree((_QWORD *)this + 37);
      v3 = &stru_1802D8FE0;
    }
    else
    {
      if ( *((_DWORD *)this + 98) != 3 )
        return;
      *((_BYTE *)this + 286) = 1;
      v2 = (RTL_SRWLOCK *)((char *)this + 64);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1802D90C8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802D9150);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree((_QWORD *)this + 40);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree((_QWORD *)this + 43);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802D9018);
      v3 = &stru_1802D8FC8;
    }
    v4 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v3);
}
