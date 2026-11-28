/*
 * XREFs of ?HandleNotification@CVPNSharingSetting@DataModel@SystemSettings@@EEAAXAEAUVPNSettingNotificationItem@@@Z @ 0x1800A5E60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Init@CVPNSharingSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A6A64 (-_Init@CVPNSharingSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CVPNSharingSetting::HandleNotification(
        SystemSettings::DataModel::CVPNSharingSetting *this,
        struct VPNSettingNotificationItem *a2)
{
  char v3; // bp
  RTL_SRWLOCK *v4; // rdi
  char v5; // si

  if ( *(_DWORD *)a2 == 1 )
  {
    v3 = *((_BYTE *)this + 48);
    v4 = (RTL_SRWLOCK *)((char *)this - 184);
    v5 = *((_BYTE *)this + 49);
    if ( (int)SystemSettings::DataModel::CVPNSharingSetting::_Init((SystemSettings::DataModel::CVPNSharingSetting *)((char *)this - 184)) >= 0 )
    {
      if ( v3 != *((_BYTE *)this + 48) )
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)L"IsApplicable");
      if ( v5 != *((_BYTE *)this + 49) )
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value");
    }
  }
}
