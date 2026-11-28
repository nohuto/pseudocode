/*
 * XREFs of ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18007B1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x18007F4BC (-_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z.c)
 *     ?_ClearAllSecureMemory@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007F870 (-_ClearAllSecureMemory@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007F8A8 (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180080A1C (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RecoverFailure@CMbnPinSetting@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@@Z @ 0x180081664 (-_RecoverFailure@CMbnPinSetting@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@@Z.c)
 *     ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180082AE8 (-_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::HandleNotification(__int64 a1, __int64 a2)
{
  SystemSettings::DataModel::CMbnPinSetting *v4; // rcx
  int v5; // edx

  if ( !*(_DWORD *)(a2 + 52) )
  {
    if ( *(_DWORD *)a2 == 3 )
    {
      if ( *(_DWORD *)(a2 + 48) == *(_DWORD *)(a1 + 248) && *(_DWORD *)(*(_QWORD *)(a1 + 96) + 20LL) == 2 )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a2 + 40) + 72LL))(
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)(a1 + 264),
          a1 + 248);
      return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
    }
    if ( *(_DWORD *)(a2 + 48) == *(_DWORD *)(a1 + 248) )
    {
      if ( *(_DWORD *)(a1 + 360) )
        SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
      *(_BYTE *)(a1 + 365) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1802D8F80);
      *(_BYTE *)(a1 + 364) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1802D0A98);
      SystemSettings::DataModel::CMbnPinSetting::_ClearAllSecureMemory((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
      *(_BYTE *)(a1 + 255) = 0;
    }
    v4 = (SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32);
LABEL_24:
    SystemSettings::DataModel::CMbnPinSetting::_Initialize(v4);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
  }
  if ( *(_DWORD *)(a2 + 48) != *(_DWORD *)(a1 + 248) )
  {
    if ( *(_DWORD *)(a2 + 32) && *(_DWORD *)(a2 + 24) != 2 )
      return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
    v4 = (SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32);
    goto LABEL_24;
  }
  if ( *(_DWORD *)(a2 + 52) == -2141945328 && *(_DWORD *)a2 == 1 )
    *(_DWORD *)(a2 + 52) = SystemSettings::DataModel::CMbnPinSetting::_RecoverFailure(
                             (SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32),
                             *(struct IMbnPin **)(a2 + 40));
  v5 = *(_DWORD *)(a2 + 52);
  if ( v5 < 0 )
  {
    SystemSettings::DataModel::CMbnPinSetting::_CheckOperatorError(
      (SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32),
      v5,
      *(_DWORD *)(a2 + 32));
    SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
    if ( !*(_DWORD *)(a2 + 32) || *(_DWORD *)(a2 + 24) == 2 )
    {
      *(_BYTE *)(a1 + 365) = 1;
      SystemSettings::DataModel::CMbnPinSetting::_ClearAllSecureMemory((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
      SystemSettings::DataModel::CMbnPinSetting::_Initialize((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
    }
    else
    {
      *(_BYTE *)(a1 + 365) = 0;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1802D8F80);
    *(_BYTE *)(a1 + 364) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1802D0A98);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
}
