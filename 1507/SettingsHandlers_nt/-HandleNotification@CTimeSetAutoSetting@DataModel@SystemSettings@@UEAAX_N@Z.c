/*
 * XREFs of ?HandleNotification@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1800EB280
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::HandleNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = this - 23;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 23, (const WCHAR *)&stru_18026F618);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
