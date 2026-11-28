/*
 * XREFs of ?SetSharingMode@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@QEAAX_N@Z @ 0x180092AB8
 * Callers:
 *     ?DoGenericAsyncWork@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008B150 (-DoGenericAsyncWork@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?HandleNotification@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAXW4WiFiSenseNotificationType@23@@Z @ 0x18008F3D0 (-HandleNotification@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAXW4WiFiSe.c)
 *     ?Invoke@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180090280 (-Invoke@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::SetSharingMode(
        SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *this,
        char a2)
{
  RTL_SRWLOCK *v3; // rbx

  *((_BYTE *)this + 276) = a2;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802DB198);
  v3 = (RTL_SRWLOCK *)*((_QWORD *)this + 36);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802DB198);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802DB160);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802DB290);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802DB368);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Description");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(*((RTL_SRWLOCK **)this + 35), (const WCHAR *)&stru_1802DB198);
}
