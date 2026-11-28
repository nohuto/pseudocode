/*
 * XREFs of ?HandleNotification@CVPNProperties@DataModel@SystemSettings@@UEAAXAEAUVPNSettingNotificationItem@@@Z @ 0x1800A5E20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022FD0 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

void __fastcall SystemSettings::DataModel::CVPNProperties::HandleNotification(
        SystemSettings::DataModel::CVPNProperties *this,
        struct VPNSettingNotificationItem *a2)
{
  if ( *(_DWORD *)a2 == 3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this - 4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this - 27, L"Value");
  }
}
