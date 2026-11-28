/*
 * XREFs of ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007F8A8
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18007B1D0 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18007D150 (-SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007F178 (-_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x18007F4BC (-_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z.c)
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180083C30 (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  int v2; // ecx
  int v3; // ecx
  const HSTRING__ *v4; // rdx

  v2 = *((_DWORD *)this + 98) - 1;
  if ( !v2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 368);
    *((_BYTE *)this + 284) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1802D9030);
    v4 = &stru_1802D90A8;
    goto LABEL_7;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 368);
    *((_BYTE *)this + 285) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1802D9070);
    v4 = &stru_1802D9100;
    goto LABEL_7;
  }
  if ( v3 == 1 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 368);
    *((_BYTE *)this + 286) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1802D90C8);
    v4 = &stru_1802D9150;
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)v4);
  }
  *((_DWORD *)this + 98) = 0;
}
